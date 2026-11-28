/*
 * XREFs of sub_180336198 @ 0x180336198
 * Callers:
 *     sub_180329A50 @ 0x180329A50 (sub_180329A50.c)
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 */

char __fastcall sub_180336198(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::Element::AnimationChange;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v4) )
    {
      if ( *(_BYTE *)(a1 + 160) )
        sub_180336C54(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
    }
  }
  return 0;
}
