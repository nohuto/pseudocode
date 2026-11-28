/*
 * XREFs of SHELL32_873 @ 0x1800BE3F0
 * Callers:
 *     sub_1802692F4 @ 0x1802692F4 (sub_1802692F4.c)
 *     sub_180363E10 @ 0x180363E10 (sub_180363E10.c)
 * Callees:
 *     sub_1800822E8 @ 0x1800822E8 (sub_1800822E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_873(IShellFolder *psfParent, LPCITEMIDLIST pidl, unsigned int a3, _DWORD *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = psfParent->lpVtbl;
  v13 = 0LL;
  ((void (__fastcall *)(IShellFolder *, void *, __int64 *))lpVtbl->QueryInterface)(psfParent, &unk_180621080, &v13);
  v9 = v13;
  *a4 = -1;
  if ( !v9 )
    goto LABEL_9;
  v10 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, _DWORD *))(*(_QWORD *)v9 + 24LL))(v9, pidl, a3, a4);
  if ( *a4 == -1 )
    goto LABEL_9;
  if ( !v10 )
  {
    v11 = 0;
    goto LABEL_5;
  }
  v11 = -2147483638;
  if ( v10 != -2147483638 )
LABEL_9:
    v11 = sub_1800822E8(psfParent, pidl, a3, a4);
LABEL_5:
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return v11;
}
