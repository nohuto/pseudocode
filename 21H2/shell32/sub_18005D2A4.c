/*
 * XREFs of sub_18005D2A4 @ 0x18005D2A4
 * Callers:
 *     sub_18005D200 @ 0x18005D200 (sub_18005D200.c)
 *     sub_1803AD950 @ 0x1803AD950 (sub_1803AD950.c)
 *     sub_1803ADED0 @ 0x1803ADED0 (sub_1803ADED0.c)
 *     sub_1803AEB20 @ 0x1803AEB20 (sub_1803AEB20.c)
 *     sub_1803AF4F0 @ 0x1803AF4F0 (sub_1803AF4F0.c)
 * Callees:
 *     sub_1803AD164 @ 0x1803AD164 (sub_1803AD164.c)
 */

__int64 __fastcall sub_18005D2A4(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v4; // rbx
  int v6; // edi
  BOOL v8; // esi

  v4 = *(_QWORD *)(a1 + 40);
  v6 = a3;
  v8 = 1;
  if ( a3 < 0 )
  {
    while ( v4 )
    {
      v4 = *(_QWORD *)(v4 + 120);
      if ( v4 && (unsigned int)sub_1803AD164(v4, a2, v8) )
      {
        ++v6;
        v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
      }
      if ( !v6 )
        goto LABEL_3;
    }
  }
  else if ( a3 > 0 )
  {
    while ( v4 )
    {
      v4 = *(_QWORD *)(v4 + 128);
      if ( v4 && (unsigned int)sub_1803AD164(v4, a2, v8) )
      {
        --v6;
        v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
      }
      if ( !v6 )
        goto LABEL_3;
    }
  }
  else
  {
LABEL_3:
    if ( v4 )
    {
      *a4 = v4;
      return 0LL;
    }
  }
  *a4 = 0LL;
  return 2147500037LL;
}
