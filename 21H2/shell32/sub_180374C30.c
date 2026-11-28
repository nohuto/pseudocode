/*
 * XREFs of sub_180374C30 @ 0x180374C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803765B8 @ 0x1803765B8 (sub_1803765B8.c)
 */

__int64 __fastcall sub_180374C30(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  int v4; // eax

  if ( sub_1800ABDEC(a1) && (v3 = 1, (*(_BYTE *)(v2[72] + 32LL) & 1) != 0) )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 488LL))(v2)
      || (*(_DWORD *)(*(_QWORD *)(a1 + 576) + 48LL) & 0x20000000) == 0 )
    {
      return 0;
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    return (unsigned int)sub_1803765B8(v4, 0, 0, 0, 0LL, 0LL, 0LL, 0);
  }
  return v3;
}
