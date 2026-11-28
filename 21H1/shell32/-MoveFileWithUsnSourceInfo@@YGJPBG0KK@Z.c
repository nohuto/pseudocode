/*
 * XREFs of ?MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z @ 0x69C148D9
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z @ 0x69C546BF (-_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x69C11971 (_anonymous_namespace_--_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_.c)
 */

int __userpurge MoveFileWithUsnSourceInfo@<eax>(
        unsigned __int16 *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // edi
  HANDLE FileW; // ebx
  signed int LastError; // eax
  bool v10; // sf
  unsigned int v11; // kr00_4
  int v12; // eax
  _DWORD *v13; // esi
  char *v14; // ecx
  SIZE_T v16; // [esp-8h] [ebp-3Ch]
  unsigned int v17; // [esp+0h] [ebp-34h]
  unsigned int v18; // [esp+0h] [ebp-34h]
  void **v19; // [esp+4h] [ebp-30h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-30h]
  int v22; // [esp+18h] [ebp-1Ch]
  LPVOID pv; // [esp+20h] [ebp-14h] BYREF
  int v24; // [esp+30h] [ebp-4h]

  v7 = 0;
  v24 = 0;
  FileW = CreateFileW(a2, 0x10000u, 7u, 0, 3u, ((unsigned __int8)a3 & 2 | 0x20) << 20, 0);
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v7 = LastError;
    v10 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_5;
    v7 = (unsigned __int16)LastError | 0x80070000;
  }
  v10 = v7 < 0;
LABEL_5:
  if ( !v10 )
  {
    v11 = wcslen(a1);
    pv = 0;
    v22 = 2 * (v11 + 1);
    LOBYTE(v24) = 1;
    HIDWORD(v16) = &pv;
    LODWORD(v16) = v22 + 16;
    v12 = CTCoAllocPolicy::Alloc((IMalloc *)1, 0, v16, v17, v19);
    v13 = pv;
    v7 = v12;
    if ( v12 >= 0 )
    {
      v14 = (char *)pv + 12;
      *(_BYTE *)pv = (unsigned __int8)a3 & 1;
      v13[2] = v22;
      v7 = StringCchCopyW(v11 + 1, v14, a1, v18, v20);
      if ( v7 >= 0 )
        v7 = anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(
               FileW,
               v13,
               v22 + 16,
               (int)a4);
    }
    LOBYTE(v24) = 2;
    CoTaskMemFree(v13);
  }
  v24 = 3;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(FileW) )
    CloseHandle(FileW);
  return v7;
}
