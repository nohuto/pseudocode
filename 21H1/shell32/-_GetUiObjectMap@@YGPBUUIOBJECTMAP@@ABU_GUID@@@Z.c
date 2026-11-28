/*
 * XREFs of ?_GetUiObjectMap@@YGPBUUIOBJECTMAP@@ABU_GUID@@@Z @ 0x69A61BD4
 * Callers:
 *     _SHGetUIObjectOfItem@20 @ 0x69900548 (_SHGetUIObjectOfItem@20.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

const struct UIOBJECTMAP *__stdcall _GetUiObjectMap()
{
  int v0; // esi
  const struct UIOBJECTMAP *result; // eax
  const struct _GUID *v2; // [esp+0h] [ebp-8h]
  const struct _GUID *v3; // [esp+4h] [ebp-4h]

  v0 = 0;
  while ( 1 )
  {
    result = (const struct UIOBJECTMAP *)IsEqualGUID(v2, v3);
    if ( result )
      break;
    if ( ++v0 )
      return result;
  }
  return (const struct UIOBJECTMAP *)((char *)&off_6981FD38 + 8 * v0);
}
