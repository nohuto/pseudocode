/*
 * XREFs of sub_18005DCC0 @ 0x18005DCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005DD0C @ 0x18005DD0C (sub_18005DD0C.c)
 *     sub_18043C7E8 @ 0x18043C7E8 (sub_18043C7E8.c)
 */

__int64 __fastcall sub_18005DCC0(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, _DWORD *a6, __int64 a7)
{
  unsigned int v7; // ebx
  int v8; // edx

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  v8 = a2 - 224;
  if ( v8 )
  {
    if ( v8 == 28 )
      sub_18005DD0C(a1 - 392);
    else
      return (unsigned int)-2147024809;
  }
  else if ( a6[4] == 1 )
  {
    if ( **(_WORD **)a6 == 8 )
      sub_18043C7E8(a1 - 392, *(_QWORD *)(*(_QWORD *)a6 + 8LL));
    else
      return (unsigned int)-2147352568;
  }
  else
  {
    return (unsigned int)-2147352562;
  }
  return v7;
}
