/*
 * XREFs of sub_18001C0E0 @ 0x18001C0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18001C0E0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r9

  result = 2147500037LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 40) == 64 || *(_DWORD *)(a1 + 40) == 32 || *(_DWORD *)(a1 + 40) == 512 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    if ( v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
      return sub_180086AE0(a1, (_DWORD)a2, v3, v4);
    }
  }
  return result;
}
