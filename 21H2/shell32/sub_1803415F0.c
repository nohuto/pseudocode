/*
 * XREFs of sub_1803415F0 @ 0x1803415F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800202C0 @ 0x1800202C0 (sub_1800202C0.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803415F0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // r14
  int v6; // edi
  __int64 v7; // rbx

  v3 = (__int64 *)(a1 + 88);
  sub_18005D5B0(*(_QWORD *)(a1 + 88), (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
  if ( *v3 )
    sub_1800202C0(*v3);
  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= a2 )
      break;
    v6 = sub_1800FE694(v3, *(_QWORD *)(a3 + 8 * v7));
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 8 * v7) + 8LL))(*(_QWORD *)(a3 + 8 * v7));
    v7 = (unsigned int)(v7 + 1);
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
