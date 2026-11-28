/*
 * XREFs of sub_18035C7D0 @ 0x18035C7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035A5E0 @ 0x18035A5E0 (sub_18035A5E0.c)
 */

__int64 __fastcall sub_18035C7D0(__int64 a1, int a2, __int64 a3)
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
        sub_18035A5E0(*(volatile signed __int32 **)(a3 + 48));
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 40));
    }
  }
  return v4;
}
