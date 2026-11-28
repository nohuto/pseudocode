/*
 * XREFs of sub_18004AB10 @ 0x18004AB10
 * Callers:
 *     sub_18004AA00 @ 0x18004AA00 (sub_18004AA00.c)
 *     sub_18015AAF0 @ 0x18015AAF0 (sub_18015AAF0.c)
 *     sub_18015AB00 @ 0x18015AB00 (sub_18015AB00.c)
 *     sub_18015AB10 @ 0x18015AB10 (sub_18015AB10.c)
 *     sub_18015AB20 @ 0x18015AB20 (sub_18015AB20.c)
 * Callees:
 *     sub_18004AB44 @ 0x18004AB44 (sub_18004AB44.c)
 */

__int64 __fastcall sub_18004AB10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 12);
  if ( !v1 && a1 )
    sub_18004AB44((LPVOID)a1);
  return v1;
}
