/*
 * XREFs of sub_1803738D0 @ 0x1803738D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803765B8 @ 0x1803765B8 (sub_1803765B8.c)
 */

__int64 __fastcall sub_1803738D0(_QWORD *a1, _WORD *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rcx
  int v8; // eax

  v3 = 0;
  *a2 = 0;
  if ( sub_1800ABDEC((__int64)a1) && (*(_BYTE *)(v7[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 488LL))(v7)
      && (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 528LL))(a1) )
    {
      LOBYTE(v3) = (int)sub_180092E30(a2, a3, *(_QWORD *)(a1[72] + 120LL)) >= 0;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
    return (unsigned int)sub_1803765B8(v8, 0, 0, 0, 0LL, 0LL, (__int64)a2, a3);
  }
  return v3;
}
