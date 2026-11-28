/*
 * XREFs of sub_180262010 @ 0x180262010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180262010(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _DWORD *v5; // r8
  __int64 v6; // rax

  *a2 = 0LL;
  result = 2147500034LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v5 = sub_180114470(0x20uLL);
    if ( v5 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      v5[6] = 0;
      *(_QWORD *)v5 = &off_1805D7A68;
      *((_QWORD *)v5 + 2) = v6;
      v5[2] = 1;
    }
    else
    {
      v5 = 0LL;
    }
    *a2 = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
