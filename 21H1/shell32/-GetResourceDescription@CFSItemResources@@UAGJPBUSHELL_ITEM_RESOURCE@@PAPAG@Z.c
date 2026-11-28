/*
 * XREFs of ?GetResourceDescription@CFSItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@PAPAG@Z @ 0x69C141B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsSubStreamWarningRequired@@YGHPBGPAGI@Z @ 0x69C192EE (-_IsSubStreamWarningRequired@@YGHPBGPAGI@Z.c)
 */

HRESULT __stdcall CFSItemResources::GetResourceDescription(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int16 **ppwsz)
{
  int v3; // esi
  const unsigned __int16 *v4; // ecx
  int IsSubStreamWarningRequired; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-110h]
  unsigned __int16 *v8; // [esp+0h] [ebp-110h]
  const struct _GUID *v9; // [esp+4h] [ebp-10Ch]
  const struct _GUID *v10; // [esp+4h] [ebp-10Ch]
  WCHAR Buffer[128]; // [esp+Ch] [ebp-104h] BYREF

  v3 = -2147467259;
  *ppwsz = 0;
  if ( IsEqualGUID(v7, v9) )
  {
    IsSubStreamWarningRequired = _IsSubStreamWarningRequired(v4, v8, (unsigned int)v10);
  }
  else
  {
    if ( !IsEqualGUID((const struct _GUID *)v8, v10) )
      return v3;
    IsSubStreamWarningRequired = LoadStringW(g_hinst, 0x1514u, Buffer, 128);
  }
  if ( IsSubStreamWarningRequired )
    return SHStrDupW(Buffer, ppwsz);
  return v3;
}
