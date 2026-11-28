/*
 * XREFs of sub_18049F150 @ 0x18049F150
 * Callers:
 *     sub_18049EB7C @ 0x18049EB7C (sub_18049EB7C.c)
 * Callees:
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_18049F150(__int64 a1, __int64 a2, IUnknown *a3, __int64 a4)
{
  signed int result; // eax
  __int64 v7; // rax
  __int64 v8; // rax

  result = -2147024809;
  if ( a2 )
  {
    if ( a4 )
    {
      if ( a3 )
      {
        *(_QWORD *)(a1 + 40) = a2;
        *(_QWORD *)(a1 + 56) = a4;
        IUnknown_Set((IUnknown **)(a1 + 48), a3);
        v7 = SHCORE_188(sub_1804A0F90, -3LL, 0LL, 0LL, 0LL, a1);
        *(_QWORD *)(a1 + 24) = v7;
        if ( v7 || (result = sub_1800B4744(), result >= 0) )
        {
          v8 = *(_QWORD *)(a1 + 24);
          *(_QWORD *)(a1 + 128) = v8;
          *(_QWORD *)(a1 + 96) = v8;
          return (unsigned int)sub_180076184(a2, (__int64)sub_1804A0E60, 0LL, a1) == 0 ? 0x80004005 : 0;
        }
      }
    }
  }
  return result;
}
