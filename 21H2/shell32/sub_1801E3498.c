/*
 * XREFs of sub_1801E3498 @ 0x1801E3498
 * Callers:
 *     sub_1800E5CBC @ 0x1800E5CBC (sub_1800E5CBC.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E3360 @ 0x1801E3360 (sub_1801E3360.c)
 */

__int64 __fastcall sub_1801E3498(__int64 a1, USHORT a2, __int64 a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  if ( !qword_180704050 )
  {
    v5 = sub_180114470(0xC18uLL);
    v6 = v5;
    if ( v5 )
    {
      memset(v5, 0, 0xC08uLL);
      v6[770] = 0;
      v6[771] = 0;
      v6[772] = 0;
      v6[773] = 0;
    }
    else
    {
      v6 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180704050, (signed __int64)v6, 0LL) )
      sub_18011498C(v6);
  }
  if ( !qword_180704050 || !(unsigned int)sub_1801E3360((__int64)qword_180704050, a2, a3) )
    return 0LL;
  return a3;
}
