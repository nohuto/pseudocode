/*
 * XREFs of sub_180375A80 @ 0x180375A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803759EC @ 0x1803759EC (sub_1803759EC.c)
 */

__int64 __fastcall sub_180375A80(_QWORD *a1, WCHAR *a2, UINT a3)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax

  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 368LL))(a1) && sub_1800ABDEC((__int64)a1) )
  {
    v6 = *(const WCHAR **)(a1[72] + 176LL);
    if ( v6 )
    {
      if ( SHLoadIndirectString(v6, a2, a3, 0LL) >= 0 )
        return 0LL;
      *a2 = 0;
    }
  }
  v7 = a1[72];
  if ( !v7 || *(_DWORD *)(v7 + 36) != 16 || !(unsigned int)sub_1803759EC((__int64)a1, a2, a3) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 368LL))(a1) )
      LoadStringW(hInstance, 0x2403u, a2, a3);
    else
      (*(void (__fastcall **)(_QWORD *, WCHAR *, _QWORD))(*a1 + 168LL))(a1, a2, a3);
  }
  return 0LL;
}
