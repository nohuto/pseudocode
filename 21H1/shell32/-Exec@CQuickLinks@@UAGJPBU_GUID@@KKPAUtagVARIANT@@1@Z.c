/*
 * XREFs of ?Exec@CQuickLinks@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CD3AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CCDF20 (-Exec@CISFBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD44A0 (-_SaveOrderStream@CQuickLinks@@EAEJXZ.c)
 */

int __stdcall CQuickLinks::Exec(
        CQuickLinks *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int result; // eax
  int v7; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const struct _GUID *v9; // [esp+0h] [ebp-Ch]
  const struct _GUID *v10; // [esp+4h] [ebp-8h]
  const struct _GUID *v11; // [esp+4h] [ebp-8h]

  if ( !a2 )
    return CISFBand::Exec(this, a2, a3, a4, a5, a6);
  if ( !IsEqualGUID(v8, v10) )
  {
    if ( IsEqualGUID(v9, v11) )
    {
      if ( a3 == 5 )
      {
        v7 = CISFBand::Exec(this, a2, 5u, a4, a5, a6);
        CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 36));
        if ( v7 != 1 )
          return v7;
      }
    }
    return CISFBand::Exec(this, a2, a3, a4, a5, a6);
  }
  if ( a3 != 1 )
    return -2147221248;
  result = 0;
  *((_DWORD *)this + 86) = *((_DWORD *)this + 86) & 0xFFFFFFFD | (a4 != 1 ? 0 : 2);
  return result;
}
