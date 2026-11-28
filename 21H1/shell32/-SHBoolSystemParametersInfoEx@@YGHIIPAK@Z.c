/*
 * XREFs of ?SHBoolSystemParametersInfoEx@@YGHIIPAK@Z @ 0x69A93DBF
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YGXPAUHKEY__@@0@Z @ 0x69A9447E (-_ApplyDefaultVisualEffect@@YGXPAUHKEY__@@0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHBoolSystemParametersInfoEx@<eax>(UINT a1@<ecx>, int **a2, unsigned int a3, unsigned int *a4)
{
  UINT v5; // ecx
  int *v6; // eax
  int result; // eax
  int v8; // [esp+8h] [ebp-Ch] BYREF
  int *v9; // [esp+Ch] [ebp-8h]

  v5 = 0;
  v8 = 0;
  v6 = 0;
  v9 = 0;
  if ( (a1 & 0x3000) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      v6 = *a2;
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  if ( a1 != 37 )
  {
    if ( a1 == 38 )
    {
LABEL_12:
      v6 = (int *)a2;
      goto LABEL_14;
    }
    if ( a1 <= 0x47 )
      return 87;
    if ( a1 <= 0x49 )
    {
      v5 = 8;
      v9 = *a2;
      v6 = &v8;
      v8 = 8;
      goto LABEL_14;
    }
    if ( a1 == 74 )
      goto LABEL_12;
    if ( a1 != 75 )
      return 87;
  }
  v5 = (UINT)*a2;
LABEL_14:
  result = SystemParametersInfoW(a1, v5, v6, 1u);
  if ( a1 == 72 )
    *a2 = v9;
  return result;
}
