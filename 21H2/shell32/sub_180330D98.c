/*
 * XREFs of sub_180330D98 @ 0x180330D98
 * Callers:
 *     sub_180327CB0 @ 0x180327CB0 (sub_180327CB0.c)
 * Callees:
 *     sub_18032E5C4 @ 0x18032E5C4 (sub_18032E5C4.c)
 *     sub_18032E7B0 @ 0x18032E7B0 (sub_18032E7B0.c)
 *     sub_18032E850 @ 0x18032E850 (sub_18032E850.c)
 *     sub_18032E9A8 @ 0x18032E9A8 (sub_18032E9A8.c)
 */

__int64 __fastcall sub_180330D98(unsigned __int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rcx

  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          sub_18032E7B0(a1, a3);
      }
      else
      {
        sub_18032E5C4(a1, a3);
      }
    }
    else
    {
      sub_18032E850(a1, a3);
    }
  }
  else
  {
    sub_18032E9A8(a1, a3);
  }
  v7 = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a1 + 536) = 0;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
}
