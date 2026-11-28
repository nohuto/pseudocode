/*
 * XREFs of sub_180479CE4 @ 0x180479CE4
 * Callers:
 *     SHELL32_CNetFolderUI_CreateInstance_0 @ 0x18047BEB4 (SHELL32_CNetFolderUI_CreateInstance_0.c)
 * Callees:
 *     sub_18001B7A4 @ 0x18001B7A4 (sub_18001B7A4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180479F44 @ 0x180479F44 (sub_180479F44.c)
 */

__int64 __fastcall sub_180479CE4(_QWORD *a1, __int64 *a2)
{
  LPVOID v4; // rax
  unsigned int v5; // edi
  __int64 *v6; // rbx

  *a1 = 0LL;
  v4 = sub_180114470(0x28uLL);
  if ( v4 )
  {
    v6 = (__int64 *)sub_180479F44(v4);
    sub_18001B7A4(v6 + 4, *a2);
    v5 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))*v6)(v6, &iid, a1);
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
