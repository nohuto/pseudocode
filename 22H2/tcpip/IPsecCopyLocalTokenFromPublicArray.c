/*
 * XREFs of IPsecCopyLocalTokenFromPublicArray @ 0x1C023E838
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C023E6F0 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecCopyLocalTokenFromPublicArray(__int64 a1, __int64 a2)
{
  unsigned int i; // r8d
  __int64 v4; // rax
  int v5; // ecx
  int v6; // ecx

  for ( i = 0; i < *(_DWORD *)(a1 + 16); ++i )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( !*(_DWORD *)(v4 + 24LL * i + 4) )
    {
      v5 = *(_DWORD *)(a2 + 32);
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(v4 + 24LL * i + 16);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 24LL * i + 8) )
        v6 = v5 | 2;
      else
        v6 = v5 | 1;
      *(_DWORD *)(a2 + 32) = v6;
    }
  }
}
