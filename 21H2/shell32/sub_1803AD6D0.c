/*
 * XREFs of sub_1803AD6D0 @ 0x1803AD6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AD164 @ 0x1803AD164 (sub_1803AD164.c)
 */

__int64 __fastcall sub_1803AD6D0(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  int v5; // esi
  __int64 v6; // rcx
  BOOL v10; // ebx
  __int64 v11; // rdi
  __int64 i; // rdi

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 32);
  v10 = 1;
  if ( v6 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 48);
      while ( v11 != v6 )
      {
        if ( (unsigned int)sub_1803AD164(v11, a2, v10) )
        {
          ++v5;
          v10 = v10 && *(_DWORD *)(v11 + 36) == 2;
        }
        v11 = *(_QWORD *)(v11 + 128);
        v6 = *(_QWORD *)(a1 + 32);
      }
    }
    if ( (a3 & 1) != 0 && (unsigned int)sub_1803AD164(v6, a2, v10) )
    {
      ++v5;
      v10 = v10 && *(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) == 2;
    }
    if ( (a3 & 0x20) != 0 )
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 128LL); i; i = *(_QWORD *)(i + 128) )
      {
        if ( (unsigned int)sub_1803AD164(i, a2, v10) )
        {
          ++v5;
          v10 = v10 && *(_DWORD *)(i + 36) == 2;
        }
      }
    }
    *a4 = v5;
  }
  else
  {
    *a4 = 0;
  }
  return 0LL;
}
