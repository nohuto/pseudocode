/*
 * XREFs of ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF
 * Callers:
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z @ 0x698E2D33 (-IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _SHMoveFile@16 @ 0x69A11FF8 (_SHMoveFile@16.c)
 *     _EncryptDirectory@4 @ 0x69B81BF0 (_EncryptDirectory@4.c)
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 *     ?IsDpapiNgProtectedFile@CEfsUtil@@QAE_NXZ @ 0x69C0E6CE (-IsDpapiNgProtectedFile@CEfsUtil@@QAE_NXZ.c)
 *     ?AvoidCurrentDirectory@@YGXPBG@Z @ 0x69C12399 (-AvoidCurrentDirectory@@YGXPBG@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z @ 0x69C148D9 (-MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z.c)
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z @ 0x69C161C0 (-UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AAEJXZ @ 0x69C16954 (-_CheckEncryptionDest@CFSTransfer@@AAEJXZ.c)
 *     ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9 (-_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z.c)
 *     ?_HasMoveAccess@CFSTransfer@@AAEHXZ @ 0x69C188BD (-_HasMoveAccess@CFSTransfer@@AAEHXZ.c)
 *     ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CG_NXZ @ 0x69C18F1B (-_IsMoveSecurityAttributesEnabled@CFSTransfer@@CG_NXZ.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AAEXPAU_ACL@@GK@Z @ 0x69C19B14 (-_ResetInheritedACL@CFSTransfer@@AAEXPAU_ACL@@GK@Z.c)
 *     _SHFlushPrivateProfile@8 @ 0x69C1A840 (_SHFlushPrivateProfile@8.c)
 */

int __userpurge CFSTransfer::_SameVolumeMoveOrRename@<eax>(
        CFSTransfer *this@<ecx>,
        unsigned int a2@<edi>,
        char a3,
        bool a4,
        struct IShellItem **a5)
{
  int result; // eax
  DWORD FileAttributesW; // eax
  unsigned int v8; // edi
  void *v9; // ecx
  int updated; // ebx
  int v11; // ecx
  DWORD v12; // ebx
  signed int NamedSecurityInfoW; // eax
  bool v14; // sf
  signed int LastError; // eax
  bool v16; // sf
  NTSTATUS LastNtStatus; // eax
  int v18; // ecx
  int v19; // eax
  DWORD v20; // eax
  unsigned __int16 *v21; // ecx
  signed int v22; // eax
  int v23; // ecx
  bool v24; // sf
  const WCHAR *v25; // [esp-Ch] [ebp-68h]
  const WCHAR *v26; // [esp-8h] [ebp-64h]
  unsigned int v27; // [esp-4h] [ebp-60h]
  void **v28; // [esp+0h] [ebp-5Ch]
  int v29; // [esp+10h] [ebp-4Ch]
  int v30; // [esp+14h] [ebp-48h]
  char v31; // [esp+18h] [ebp-44h]
  int v32; // [esp+1Ch] [ebp-40h]
  int v33; // [esp+20h] [ebp-3Ch]
  NTSTATUS v34; // [esp+20h] [ebp-3Ch]
  int v35; // [esp+20h] [ebp-3Ch]
  char v36; // [esp+27h] [ebp-35h]
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [esp+28h] [ebp-34h] BYREF
  PACL pAcl; // [esp+2Ch] [ebp-30h] BYREF
  WORD pControl[2]; // [esp+30h] [ebp-2Ch] BYREF
  DWORD dwRevision; // [esp+34h] [ebp-28h] BYREF
  _BYTE v41[16]; // [esp+38h] [ebp-24h] BYREF
  _BYTE v42[4]; // [esp+48h] [ebp-14h] BYREF
  _DWORD v43[2]; // [esp+4Ch] [ebp-10h] BYREF
  void *lpMem; // [esp+54h] [ebp-8h]

  *a5 = 0;
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 8), 0LL, 0LL, 0, 0, 0, 0);
  if ( result < 0 )
    return result;
  if ( PathIsRootW(*((LPCWSTR *)this + 29)) )
    return -2144927713;
  v27 = a2;
  if ( !*((_DWORD *)this + 37) )
    return -2147024879;
  if ( (a3 & 4) == 0
    && !SHRestrictionLookup(
          1073741893,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber)
    && (*((_BYTE *)this + 120) & 4) == 0
    && (*((_DWORD *)this + 30) & 0x4000) == 0 )
  {
    FileAttributesW = GetFileAttributesW(*((LPCWSTR *)this + 37));
    if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) != 0 )
    {
      v43[0] = *((_DWORD *)this + 37);
      lpMem = 0;
      v43[1] = 0;
      if ( CEfsUtil::IsDpapiNgProtectedFile((CEfsUtil *)v43) )
      {
        operator delete(lpMem);
        return -2147024879;
      }
      operator delete(lpMem);
    }
  }
  v26 = (const WCHAR *)*((_DWORD *)this + 37);
  v25 = (const WCHAR *)*((_DWORD *)this + 29);
  pControl[0] = 0;
  pAcl = 0;
  ppSecurityDescriptor = 0;
  v29 = 0;
  v30 = -2147467259;
  v32 = -2147467259;
  v36 = 0;
  if ( !PathIsSameRootW(v25, v26) )
    return -2147024879;
  v8 = 2;
  if ( *((_DWORD *)this + 21) == 1 )
  {
    if ( !CFSTransfer::_IsMoveSecurityAttributesEnabled() && !a4 )
    {
      v36 = 1;
      goto LABEL_21;
    }
    if ( (a3 & 8) != 0 )
    {
LABEL_21:
      v32 = CTLocalAllocPolicy::Alloc(64, (void *)8, &pAcl, v27, v28);
      if ( v32 >= 0 )
      {
        v29 = 1;
        v32 = InitializeAcl(pAcl, 8u, 2u) ? 0 : -2147467259;
      }
      goto LABEL_23;
    }
    NamedSecurityInfoW = GetNamedSecurityInfoW(
                           *((LPCWSTR *)this + 29),
                           SE_FILE_OBJECT,
                           4u,
                           0,
                           0,
                           &pAcl,
                           0,
                           &ppSecurityDescriptor);
    v32 = NamedSecurityInfoW;
    v14 = NamedSecurityInfoW < 0;
    if ( NamedSecurityInfoW > 0 )
    {
      v32 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      v14 = 1;
    }
    if ( !v14 )
      GetSecurityDescriptorControl(ppSecurityDescriptor, pControl, &dwRevision);
  }
LABEL_23:
  AvoidCurrentDirectory(*((char **)this + 29));
  v9 = (void *)*((_DWORD *)this + 28);
  dwRevision = 1;
  v31 = 0x80;
  if ( IsFolderNotStreamItem(v9) )
  {
    dwRevision = 0x20000;
    v31 = 16;
  }
  do
  {
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 8), 0LL, 0LL, 0, 0, 0, 0);
    if ( updated < 0 )
      break;
    updated = *((_DWORD *)this + 172);
    if ( updated >= 0 )
    {
      if ( *((_DWORD *)this + 21) == 1 && (*((_DWORD *)this + 30) & 0x4000) == 0 )
        updated = CFSTransfer::_CheckEncryptionDest(this);
      if ( updated >= 0 )
      {
        if ( IsFolderNotStreamItem(*((void **)this + 28)) || (a3 & 2) == 0 )
        {
          v12 = 0;
          v33 = 2;
        }
        else
        {
          v33 = 3;
          v12 = 1;
        }
        if ( (byte_69D46942 & 0x10) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v11,
            (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_CallMoveFile_Start,
            v11,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v42);
        if ( *((_DWORD *)this + 25) || *((_BYTE *)this + 136) )
        {
          updated = MoveFileWithUsnSourceInfo(
                      *((unsigned __int16 **)this + 38),
                      *((const WCHAR **)this + 29),
                      (const unsigned __int16 *)v33,
                      *((const unsigned __int16 **)this + 25),
                      v27,
                      (unsigned int)v28);
        }
        else if ( MoveFileExW(*((LPCWSTR *)this + 29), *((LPCWSTR *)this + 38), v12) )
        {
          updated = 0;
        }
        else
        {
          LastError = GetLastError();
          updated = LastError;
          v16 = LastError < 0;
          if ( LastError > 0 )
          {
            updated = (unsigned __int16)LastError | 0x80070000;
            v16 = 1;
          }
          if ( !v16 )
            updated = -2147467259;
        }
        LastNtStatus = RtlGetLastNtStatus();
        v34 = LastNtStatus;
        if ( (byte_69D46942 & 0x10) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v18,
            (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_CallMoveFile_Stop,
            v18,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v41);
          LastNtStatus = v34;
        }
        if ( updated < 0 )
        {
          if ( LastNtStatus == -1073741638 && updated == -2147024891 )
          {
            updated = -2147024879;
            break;
          }
          if ( (v31 & 0x10) != 0 && updated == -2147024891 && CFSTransfer::_HasMoveAccess((const WCHAR **)this) )
          {
            updated = -2147024864;
            break;
          }
          v35 = updated;
          v19 = CFSTransfer::_HandleBaseApiErrorsSrc(this, updated, 0x10000u, 0);
          if ( v19 == 2555907 )
            v19 = CFSTransfer::_HandleBaseApiErrorsDest(this, (CFSTransfer *)updated, a3);
          updated = v19;
          if ( v19 == 2555907 )
            updated = v35;
        }
      }
    }
  }
  while ( updated == 2555908 );
  if ( ShouldProceedWithOperation(updated) )
  {
    if ( (a3 & 4) == 0
      && !SHRestrictionLookup(
            1073741893,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber)
      && (*((_BYTE *)this + 120) & 4) == 0
      && (*((_DWORD *)this + 30) & 0x4000) == 0 )
    {
      v20 = GetFileAttributesW(*((LPCWSTR *)this + 37));
      if ( v20 != -1 && (v20 & 0x4000) != 0 )
      {
        v21 = (unsigned __int16 *)*((_DWORD *)this + 38);
        if ( (v31 & 0x10) != 0 )
        {
          EncryptDirectory(v21);
        }
        else if ( !SHEncryptFile(v21, 1, 0, *((HWND *)this + 177)) )
        {
          v22 = GetLastError();
          v24 = v22 < 0;
          if ( v22 > 0 )
          {
            v22 = (unsigned __int16)v22 | 0x80070000;
            v24 = v22 < 0;
          }
          if ( v24 )
            v30 = v22;
          SHMoveFile(*((const WCHAR **)this + 38), *((const WCHAR **)this + 29), dwRevision, v23);
          updated = v30 != -2147023673 ? -2147018896 : -2144927744;
        }
      }
    }
    if ( v32 >= 0 && pAcl )
    {
      if ( !v36 )
        v8 = (a3 & 8) == 0;
      CFSTransfer::_ResetInheritedACL(this, (int)this, pAcl, pControl[0], v8);
    }
    if ( PathMatchSpecW(*((LPCWSTR *)this + 38), L"*.ini;*.url") )
    {
      SHFlushPrivateProfile(*((_DWORD *)this + 38));
      if ( !StrCmpICW((LPCWSTR)this + 82, L"desktop.ini") )
        SHChangeNotify(0x2000, 5u, *((LPCVOID *)this + 37), 0);
    }
    if ( updated != -2144927744 )
    {
      updated = CFSTransfer::_GetItemDest(this, (const unsigned __int16 *)this + 82, *((_DWORD *)this + 30), a5);
      if ( updated >= 0 )
        updated = 2555912;
    }
  }
  if ( v29 )
    LocalFree(pAcl);
  LocalFree(ppSecurityDescriptor);
  return updated;
}
