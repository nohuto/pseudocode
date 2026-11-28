/*
 * XREFs of ?TaskCondEval_IsGlassOn@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCF90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall TaskCondEval_IsGlassOn(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // esi
  int result; // eax
  int pvParam; // [esp+8h] [ebp-10h] BYREF
  char v5; // [esp+Ch] [ebp-Ch]

  v2 = 0;
  pvParam = 12;
  if ( !SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) || (v5 & 1) == 0 )
    v2 = 1;
  result = 0;
  *a2 = v2;
  return result;
}
