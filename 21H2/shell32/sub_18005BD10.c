/*
 * XREFs of sub_18005BD10 @ 0x18005BD10
 * Callers:
 *     sub_18005BCC0 @ 0x18005BCC0 (sub_18005BCC0.c)
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 * Callees:
 *     sub_18005BE60 @ 0x18005BE60 (sub_18005BE60.c)
 *     sub_18005BEE0 @ 0x18005BEE0 (sub_18005BEE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005BD10(__int64 a1, unsigned int a2)
{
  int v2; // edi
  unsigned int v5; // esi
  unsigned int v6; // ebp
  HWND Focus; // rdi
  BOOL v8; // eax
  __int64 v9; // rcx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 200) )
  {
    v5 = *(_DWORD *)(a1 + 196);
    v6 = v5;
    Focus = GetFocus();
    v8 = IsChild(*(HWND *)(a1 + 88), Focus) && !IsChild(*(HWND *)(a1 + 136), Focus);
    if ( v5 == 2 && v8 || !*(_QWORD *)(a1 + 144) )
      v6 = 1;
    *(_DWORD *)(a1 + 200) = 0;
    v9 = *(_QWORD *)(a1 + 128);
    if ( v9 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, v6);
    else
      v2 = -2147467259;
    if ( *(_QWORD *)(a1 + 144) )
      SetWindowPos(*(HWND *)(a1 + 136), 0LL, 0, 0, 0, 0, 0x43u);
    if ( v5 == 2 && v2 >= 0 )
    {
      sub_18005BEE0(a1, a2);
      sub_18005BE60(a1);
    }
  }
  return (unsigned int)v2;
}
