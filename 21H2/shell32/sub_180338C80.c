/*
 * XREFs of sub_180338C80 @ 0x180338C80
 * Callers:
 *     sub_180325090 @ 0x180325090 (sub_180325090.c)
 *     sub_1803250D0 @ 0x1803250D0 (sub_1803250D0.c)
 *     sub_180326230 @ 0x180326230 (sub_180326230.c)
 *     sub_18032E1A4 @ 0x18032E1A4 (sub_18032E1A4.c)
 *     sub_1803361F8 @ 0x1803361F8 (sub_1803361F8.c)
 * Callees:
 *     sub_180493984 @ 0x180493984 (sub_180493984.c)
 */

__int64 __fastcall sub_180338C80(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v4; // edx

  v2 = a1 + 192;
  *(_DWORD *)(a1 + 196) = a2;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 3 )
      {
        *(_QWORD *)(a1 + 232) = GetTickCount64();
        *(_BYTE *)(a1 + 248) = 1;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 280) = GetTickCount64();
      *(_BYTE *)(a1 + 296) = 1;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 256) = GetTickCount64();
    *(_BYTE *)(a1 + 272) = 1;
  }
  sub_180493984(v2, 1LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360));
}
