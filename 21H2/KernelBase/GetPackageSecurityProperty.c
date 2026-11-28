/*
 * XREFs of GetPackageSecurityProperty @ 0x18010C850
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

__int64 __fastcall GetPackageSecurityProperty(unsigned __int16 *a1, int a2, unsigned int *a3, void *a4)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  unsigned int v8; // ebx
  int *v9; // rdx
  int v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = a2 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
    {
      v8 = a1[6];
      v9 = (int *)((unsigned __int64)(a1 + 10) & -(__int64)((_WORD)v8 != 0));
      goto LABEL_14;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v8 = a1[8];
        v9 = (int *)((char *)a1 + a1[6] + 20);
        goto LABEL_14;
      }
      return 87LL;
    }
    v9 = &v11;
    v11 = a1[7];
  }
  else
  {
    v9 = (int *)(a1 + 4);
  }
  v8 = 4;
LABEL_14:
  if ( *a3 >= v8 )
  {
    if ( v8 )
      memcpy_0(a4, v9, v8);
    *a3 = v8;
    return 0LL;
  }
  else
  {
    *a3 = v8;
    return 122LL;
  }
}
