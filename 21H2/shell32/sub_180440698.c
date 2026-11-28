/*
 * XREFs of sub_180440698 @ 0x180440698
 * Callers:
 *     sub_18001C620 @ 0x18001C620 (sub_18001C620.c)
 * Callees:
 *     sub_18042CFDC @ 0x18042CFDC (sub_18042CFDC.c)
 *     sub_180440450 @ 0x180440450 (sub_180440450.c)
 */

__int64 __fastcall sub_180440698(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // esi
  int v8; // r8d
  __int64 v9; // r8
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // rcx

  v4 = *(_DWORD *)(a2 + 244);
  v8 = a3 - 4;
  if ( !v8 )
  {
LABEL_5:
    if ( v4 == 1 )
    {
      v10 = 0;
LABEL_7:
      sub_18042CFDC(a2, v10, 0LL);
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  v9 = (unsigned int)(v8 - 1);
  if ( !(_DWORD)v9 )
  {
    WinSqmIncrementDWORD(0LL, 8279LL, 1LL);
    v12 = *(_QWORD *)(a1 + 320);
    if ( v12 )
    {
      sub_18042CFDC(v12, 0, 0LL);
      *(_QWORD *)(a1 + 320) = 0LL;
    }
    v10 = 1;
    goto LABEL_7;
  }
  if ( (_DWORD)v9 == 1 )
  {
    WinSqmIncrementDWORD(0LL, 8278LL, v9);
    sub_180440450(a1, a4);
    goto LABEL_5;
  }
LABEL_8:
  result = *(unsigned int *)(a2 + 244);
  if ( a2 != *(_QWORD *)(a1 + 320) || (_DWORD)result == 1 )
  {
    if ( v4 != 1 && (_DWORD)result == 1 )
      *(_QWORD *)(a1 + 320) = a2;
  }
  else
  {
    *(_QWORD *)(a1 + 320) = 0LL;
  }
  return result;
}
