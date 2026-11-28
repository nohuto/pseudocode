/*
 * XREFs of ?_CreateResolveBindCtx@@YGJW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAUIUnknown@@PAPAUIBindCtx@@@Z @ 0x69A9CA3C
 * Callers:
 *     ?_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9F29D (-_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall _CreateResolveBindCtx(int a1, int a2, LPBC *a3)
{
  HRESULT result; // eax
  int v4; // ecx
  int v5; // ecx
  const wchar_t *v6; // ecx

  result = -2147467259;
  if ( !a1 )
    goto LABEL_7;
  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return result;
      goto LABEL_5;
    }
LABEL_7:
    a2 = 0;
    v6 = L"Don't Resolve Link";
    return BindCtx_CreateWithObjectParam_4((int)v6, a2, a3);
  }
LABEL_5:
  v6 = L"UI During Binding";
  return BindCtx_CreateWithObjectParam_4((int)v6, a2, a3);
}
