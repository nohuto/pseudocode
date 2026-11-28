/*
 * XREFs of sub_18035C790 @ 0x18035C790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035A550 @ 0x18035A550 (sub_18035A550.c)
 */

__int64 __fastcall sub_18035C790(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  int v5; // edx

  v3 = *(_QWORD *)(a3 + 48);
  v4 = 0;
  if ( v3 )
  {
    if ( a2 )
    {
      v5 = a2 - 1;
      if ( v5 )
        return v5 == 1;
      else
        sub_18035A550(*(LPVOID *)(a3 + 48));
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    }
  }
  return v4;
}
