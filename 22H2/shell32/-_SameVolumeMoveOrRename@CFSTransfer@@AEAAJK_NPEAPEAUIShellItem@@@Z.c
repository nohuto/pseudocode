/*
 * XREFs of ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18046BACC
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180465050 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800CA9CC (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     SHMoveFile @ 0x1801D6A9C (SHMoveFile.c)
 *     EncryptDirectory @ 0x1803A7C84 (EncryptDirectory.c)
 *     SHEncryptFile @ 0x1803A8228 (SHEncryptFile.c)
 *     ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ @ 0x18045CA24 (-IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x180461D84 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x180464EE4 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804667A0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180466D90 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1804675F4 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804692B8 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180469730 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x180469F04 (-_HasMoveAccess@CFSTransfer@@AEAAHXZ.c)
 *     ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x18046A724 (-_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x18046B730 (-_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z.c)
 *     SHFlushPrivateProfile @ 0x18046C938 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::_SameVolumeMoveOrRename(
        CFSTransfer *this,
        unsigned int a2,
        char a3,
        struct IShellItem **a4)
{
  char v5; // si
  __int64 result; // rax
  int v8; // eax
  DWORD FileAttributesW; // eax
  const WCHAR *v10; // rdx
  signed int v11; // r15d
  const WCHAR *v12; // rcx
  int v13; // r12d
  void *v14; // rcx
  struct IShellItem *v15; // rcx
  char v16; // r13
  int updated; // esi
  __int64 v18; // rcx
  __int64 v19; // r8
  DWORD v20; // ebx
  char v21; // si
  signed int NamedSecurityInfoW; // eax
  int v23; // r9d
  int Error; // eax
  __int64 v25; // rcx
  NTSTATUS LastNtStatus; // ebx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // ebx
  int v30; // eax
  DWORD v31; // eax
  unsigned __int16 *v32; // rcx
  signed int v33; // ebx
  char v34; // [rsp+40h] [rbp-39h]
  int v36; // [rsp+48h] [rbp-31h]
  int v37; // [rsp+4Ch] [rbp-2Dh]
  PACL pAcl; // [rsp+58h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp-19h] BYREF
  WORD pControl[2]; // [rsp+68h] [rbp-11h] BYREF
  DWORD dwRevision; // [rsp+6Ch] [rbp-Dh] BYREF
  struct IShellItem v43; // [rsp+70h] [rbp-9h] BYREF
  int v44; // [rsp+78h] [rbp-1h]
  void *v45; // [rsp+80h] [rbp+7h]
  _BYTE v46[16]; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v5 = a2;
  result = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
  if ( (int)result < 0 )
    return result;
  if ( PathIsRootW(*((LPCWSTR *)this + 27)) )
    return 2150039583LL;
  if ( !*((_QWORD *)this + 33) )
    return 2147942417LL;
  v37 = v5 & 4;
  if ( (v5 & 4) == 0 && !SHRestricted(REST_NOENCRYPTONMOVE) )
  {
    v8 = *((_DWORD *)this + 56);
    if ( (v8 & 4) == 0 && (v8 & 0x4000) == 0 )
    {
      FileAttributesW = GetFileAttributesW(*((LPCWSTR *)this + 33));
      if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) != 0 )
      {
        v43.lpVtbl = (struct IShellItemVtbl *)*((_QWORD *)this + 33);
        v45 = 0LL;
        v44 = 0;
        if ( CEfsUtil::IsDpapiNgProtectedFile((CEfsUtil *)&v43) )
        {
          CZeroInitNew::operator delete(v45, (const struct std::nothrow_t *)1);
          return 2147942417LL;
        }
        CZeroInitNew::operator delete(v45, (const struct std::nothrow_t *)1);
      }
    }
  }
  v10 = (const WCHAR *)*((_QWORD *)this + 33);
  v11 = -2147467259;
  v12 = (const WCHAR *)*((_QWORD *)this + 27);
  pAcl = 0LL;
  pSecurityDescriptor = 0LL;
  pControl[0] = 0;
  v36 = 0;
  v34 = 0;
  if ( !PathIsSameRootW(v12, v10) )
    return 2147942417LL;
  v13 = 2;
  if ( *((_DWORD *)this + 42) != 1 )
    goto LABEL_23;
  if ( CFSTransfer::_IsMoveSecurityAttributesEnabled() || a3 )
  {
    if ( (v5 & 8) == 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             *((LPCWSTR *)this + 27),
                             SE_FILE_OBJECT,
                             4u,
                             0LL,
                             0LL,
                             &pAcl,
                             0LL,
                             &pSecurityDescriptor);
      v11 = NamedSecurityInfoW;
      if ( NamedSecurityInfoW > 0 )
        v11 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      if ( v11 >= 0 )
        GetSecurityDescriptorControl(pSecurityDescriptor, pControl, &dwRevision);
      goto LABEL_23;
    }
  }
  else
  {
    v34 = 1;
  }
  v11 = CTLocalAllocPolicy::Alloc(v14, 64, 8uLL, (void **)&pAcl);
  if ( v11 >= 0 )
  {
    v36 = 1;
    v11 = !InitializeAcl(pAcl, 8u, 2u) ? 0x80004005 : 0;
  }
LABEL_23:
  AvoidCurrentDirectory(*((char **)this + 27));
  v15 = (struct IShellItem *)*((_QWORD *)this + 26);
  v16 = 0x80;
  dwRevision = 1;
  if ( IsFolderNotStreamItem(v15) )
  {
    dwRevision = 0x20000;
    v16 = 16;
  }
  do
  {
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), 0LL);
    if ( updated < 0 )
      break;
    updated = *((_DWORD *)this + 205);
    if ( updated < 0 )
      continue;
    if ( *((_DWORD *)this + 42) == 1 && (*((_DWORD *)this + 56) & 0x4000) == 0 )
      updated = CFSTransfer::_CheckEncryptionDest(this);
    if ( updated < 0 )
      continue;
    if ( IsFolderNotStreamItem(*((struct IShellItem **)this + 26)) || (a2 & 2) == 0 )
    {
      v20 = 0;
      v21 = 2;
    }
    else
    {
      v20 = 1;
      v21 = 3;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v18,
        &Shell32_CopyEngine_CallMoveFile_Start,
        v19,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v46);
    v23 = *((_DWORD *)this + 46);
    if ( v23 || *((_BYTE *)this + 240) )
    {
      Error = MoveFileWithUsnSourceInfo(*((const unsigned __int16 **)this + 27), *((char **)this + 34), v21, v23);
    }
    else
    {
      if ( MoveFileExW(*((LPCWSTR *)this + 27), *((LPCWSTR *)this + 34), v20) )
      {
        updated = 0;
        goto LABEL_49;
      }
      Error = ResultFromKnownLastError();
    }
    updated = Error;
LABEL_49:
    LastNtStatus = RtlGetLastNtStatus();
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v25,
        &Shell32_CopyEngine_CallMoveFile_Stop,
        v27,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v43);
    if ( updated < 0 )
    {
      if ( LastNtStatus == -1073741638 && updated == -2147024891 )
      {
        updated = -2147024879;
        break;
      }
      if ( (v16 & 0x10) != 0
        && updated == -2147024891
        && (unsigned int)CFSTransfer::_HasMoveAccess((const unsigned __int16 **)this) )
      {
        updated = -2147024864;
        break;
      }
      v29 = updated;
      updated = CFSTransfer::_HandleBaseApiErrors(this, updated, a2, v28, 0LL);
      if ( updated == 2555907 )
        updated = v29;
    }
  }
  while ( updated == 2555908 );
  if ( ShouldProceedWithOperation(updated) )
  {
    if ( !v37 && !SHRestricted(REST_NOENCRYPTONMOVE) )
    {
      v30 = *((_DWORD *)this + 56);
      if ( (v30 & 4) == 0 && (v30 & 0x4000) == 0 )
      {
        v31 = GetFileAttributesW(*((LPCWSTR *)this + 33));
        if ( v31 != -1 && (v31 & 0x4000) != 0 )
        {
          v32 = (unsigned __int16 *)*((_QWORD *)this + 34);
          if ( (v16 & 0x10) != 0 )
          {
            EncryptDirectory(v32);
          }
          else if ( !(unsigned int)SHEncryptFile(v32, 1, 0, *((HWND *)this + 107)) )
          {
            v33 = ResultFromKnownLastError();
            SHMoveFile(*((const WCHAR **)this + 34), *((const WCHAR **)this + 27), dwRevision);
            updated = -2147018896;
            if ( v33 == -2147023673 )
              updated = -2144927744;
          }
        }
      }
    }
    if ( v11 >= 0 && pAcl )
    {
      if ( !v34 )
        v13 = (a2 & 8) == 0;
      CFSTransfer::_ResetInheritedACL(this, pAcl, pControl[0], v13);
    }
    if ( PathMatchSpecW(*((LPCWSTR *)this + 34), L"*.ini;*.url") )
    {
      SHFlushPrivateProfile(*((_QWORD *)this + 34));
      if ( !StrCmpICW((LPCWSTR)this + 148, L"desktop.ini") )
        SHChangeNotify(0x2000, 5u, *((LPCVOID *)this + 33), 0LL);
    }
    if ( updated != -2144927744 )
    {
      updated = CFSTransfer::_GetItemDest(this, (const unsigned __int16 *)this + 148, *((_DWORD *)this + 56), a4);
      if ( updated >= 0 )
        updated = 2555912;
    }
  }
  if ( v36 )
    LocalFree(pAcl);
  LocalFree(pSecurityDescriptor);
  return (unsigned int)updated;
}
