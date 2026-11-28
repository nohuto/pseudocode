/*
 * XREFs of ?_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z @ 0x69C546BF
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UAGJPBGK_KPAPAUIShellItem@@@Z @ 0x69C53A90 (-RecycleItem@CRecycleBinBase@@UAGJPBGK_KPAPAUIShellItem@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z @ 0x69C148D9 (-MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z.c)
 *     ?_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69C54408 (-_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z.c)
 *     ?_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z @ 0x69C5489D (-_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54BE0 (-_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z.c)
 */

int __thiscall CRecycleBinBase::_MakeRecycleItem(
        const unsigned __int16 **this,
        LPCWSTR pObjectName,
        char a3,
        unsigned __int64 a4,
        bool a5,
        struct IShellItem **a6)
{
  int v7; // esi
  signed int NamedSecurityInfoW; // eax
  signed int v9; // edi
  bool v10; // sf
  CRecycleBinBase *v11; // ecx
  signed int LastError; // eax
  bool v13; // sf
  unsigned int v15; // [esp+0h] [ebp-238h]
  unsigned int v16; // [esp+4h] [ebp-234h]
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [esp+18h] [ebp-220h] BYREF
  PACL ppDacl; // [esp+1Ch] [ebp-21Ch] BYREF
  DWORD dwRevision; // [esp+20h] [ebp-218h] BYREF
  WORD pControl; // [esp+24h] [ebp-214h] BYREF
  WCHAR NewFileName[262]; // [esp+28h] [ebp-210h] BYREF

  if ( a6 )
    *a6 = 0;
  v7 = CRecycleBinBase::_PreRecycleItem(
         (CRecycleBinBase *)this,
         pObjectName,
         (unsigned int)this,
         a4,
         NewFileName,
         (unsigned int)this);
  if ( v7 >= 0 )
  {
    pControl = 0;
    NamedSecurityInfoW = GetNamedSecurityInfoW(pObjectName, SE_FILE_OBJECT, 4u, 0, 0, &ppDacl, 0, &ppSecurityDescriptor);
    v9 = NamedSecurityInfoW;
    v10 = NamedSecurityInfoW < 0;
    if ( NamedSecurityInfoW > 0 )
    {
      v9 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      GetSecurityDescriptorControl(ppSecurityDescriptor, &pControl, &dwRevision);
    if ( this[22] || a5 )
    {
      v7 = MoveFileWithUsnSourceInfo(NewFileName, pObjectName, (const unsigned __int16 *)2, this[22], v15, v16);
    }
    else
    {
      if ( MoveFileExW(pObjectName, NewFileName, 2u) )
      {
        v7 = 0;
        goto LABEL_18;
      }
      LastError = GetLastError();
      v7 = LastError;
      v13 = LastError < 0;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
        v13 = 1;
      }
      if ( !v13 )
      {
        v7 = -2147467259;
        goto LABEL_26;
      }
    }
    if ( v7 >= 0 )
    {
LABEL_18:
      if ( v9 >= 0 && ppDacl )
        TreeSetNamedSecurityInfoW(
          NewFileName,
          SE_FILE_OBJECT,
          (pControl & 0x1000) != 0 ? -2147483644 : 536870916,
          0,
          0,
          ppDacl,
          0,
          1u,
          CAnimationCallback::OnListenedPropertyChanged,
          ProgressInvokePrePostError,
          0);
      if ( this[8] )
        this[9] = (const unsigned __int16 *)1;
      else
        SHChangeNotify((a3 & 0x10) != 0 ? 8 : 2, 5u, NewFileName, 0);
      if ( a6 )
        CRecycleBinBase::_GetShellItem((CRecycleBinBase *)this, NewFileName, a6);
    }
LABEL_26:
    if ( v9 >= 0 )
      LocalFree(ppSecurityDescriptor);
    if ( v7 < 0 )
      CRecycleBinBase::_RemoveRecycleData(v11, NewFileName);
  }
  return v7;
}
