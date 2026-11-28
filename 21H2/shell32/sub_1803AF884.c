/*
 * XREFs of sub_1803AF884 @ 0x1803AF884
 * Callers:
 *     sub_1803ADB20 @ 0x1803ADB20 (sub_1803ADB20.c)
 *     sub_1803AEB20 @ 0x1803AEB20 (sub_1803AEB20.c)
 *     sub_1803AECB0 @ 0x1803AECB0 (sub_1803AECB0.c)
 *     sub_1803AED10 @ 0x1803AED10 (sub_1803AED10.c)
 * Callees:
 *     sub_1803AE390 @ 0x1803AE390 (sub_1803AE390.c)
 *     sub_1803AE910 @ 0x1803AE910 (sub_1803AE910.c)
 */

__int64 __fastcall sub_1803AF884(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  __int64 v3; // rax
  int v6; // ecx
  __int64 v7; // rdx
  int v8; // edi

  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(v3 + 36) != 3 && !*(_QWORD *)(a1 + 48) )
    *(_QWORD *)(a1 + 48) = v3;
  v6 = 0;
  if ( v3 != a3 )
  {
    v7 = v3;
    if ( !v3 )
      goto LABEL_9;
    do
    {
      if ( v7 == a3 )
        break;
      v7 = *(_QWORD *)(v7 + 120);
      --v6;
    }
    while ( v7 );
    if ( !v7 )
    {
LABEL_9:
      v6 = 0;
      if ( !v3 )
        goto LABEL_13;
      do
      {
        if ( v3 == a3 )
          break;
        v3 = *(_QWORD *)(v3 + 128);
        ++v6;
      }
      while ( v3 );
      if ( !v3 )
LABEL_13:
        v6 = 0;
    }
  }
  *(_DWORD *)(a1 + 64) = v6;
  *(_QWORD *)(a1 + 40) = a3;
  v8 = sub_1803AE390(a3, a2);
  if ( v8 < 0 )
    sub_1803AE910(a1);
  return (unsigned int)v8;
}
