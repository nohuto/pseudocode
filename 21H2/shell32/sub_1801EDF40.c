/*
 * XREFs of sub_1801EDF40 @ 0x1801EDF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EDC50 @ 0x1801EDC50 (sub_1801EDC50.c)
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 *     sub_1801F17BC @ 0x1801F17BC (sub_1801F17BC.c)
 *     sub_1801F8B0C @ 0x1801F8B0C (sub_1801F8B0C.c)
 */

__int64 __fastcall sub_1801EDF40(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1801EF3E0(a2, &off_1805F6A10, &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 == 1 )
    {
      result = sub_1801EDC50(a1 + 48, v5);
      if ( (int)result >= 0 )
        return sub_1801F8B0C((void *)(a1 - 24));
    }
    else if ( v6 == 2 )
    {
      return sub_1801F17BC(a1 - 24, a2, 1LL);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
