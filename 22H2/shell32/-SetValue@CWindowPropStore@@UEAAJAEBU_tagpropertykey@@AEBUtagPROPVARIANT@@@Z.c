/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180055230
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x180055494 (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, PROPERTYKEY *pkey, PROPVARIANT *propvar)
{
  struct _DSA *v6; // rcx
  HRESULT v7; // esi
  int v8; // ebx
  HANDLE v9; // rax
  __int64 v10; // rcx
  ATOM v11; // ax
  __int64 v12; // rbx
  __int64 v13; // rax
  WPARAM v14; // rbx
  HWND TaskBandWindow; // rax
  UINT v16; // edx
  __int64 v18; // rax
  WPARAM v19; // rbx
  HWND v20; // rax
  void *v21; // rdx
  WCHAR psz[56]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+B0h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 6) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = PSStringFromPropertyKey(pkey, psz, 0x32u);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToString(propvar, String, 0x104u);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v9 = RemovePropW(*((HWND *)this + 3), psz);
      if ( v9 != (HANDLE)4026531840LL && (_WORD)v9 )
      {
        v8 = 1;
        GlobalDeleteAtom((ATOM)v9);
      }
      v7 = 0;
      if ( propvar->vt )
      {
        if ( propvar->vt == 1 )
        {
          v12 = 4026531840LL;
        }
        else
        {
          v11 = GlobalAddAtomW(String);
          v12 = v11;
          if ( !v11 )
            return (unsigned int)ResultFromKnownLastError();
        }
        if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v12) )
        {
          if ( !*((_BYTE *)this + 96) || pkey->pid != 5 )
            goto LABEL_37;
          v13 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
          if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
            v13 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
          if ( v13 || propvar->vt == 1 )
          {
LABEL_37:
            if ( !(unsigned int)operator==(pkey, &PKEY_EdgeGesture_DisableTouchWhenFullscreen) || propvar->vt == 1 )
              goto LABEL_22;
            v14 = *((_QWORD *)this + 3);
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v16 = 1121;
          }
          else
          {
            v14 = *((_QWORD *)this + 3);
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v16 = 1099;
          }
          PostMessageW(TaskBandWindow, v16, v14, 0LL);
LABEL_22:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            return (unsigned int)v7;
          v21 = &Shell32_WindowPropStore_SetValue_Info;
LABEL_40:
          McGenEventWrite_EtwEventWriteTransfer(v10, v21);
          return (unsigned int)v7;
        }
        if ( v12 != 4026531840LL )
          GlobalDeleteAtom(v12);
        return (unsigned int)ResultFromKnownLastError();
      }
      if ( *((_BYTE *)this + 96) && pkey->pid == 5 )
      {
        v18 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
        if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
          v18 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
        if ( !v18 && v8 )
        {
          v19 = *((_QWORD *)this + 3);
          v20 = CWindowPropStore::_GetTaskBandWindow(this);
          PostMessageW(v20, 0x44Bu, v19, 0LL);
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v21 = &Shell32_WindowPropStore_ValueRemoved_Info;
        goto LABEL_40;
      }
    }
  }
  return (unsigned int)v7;
}
