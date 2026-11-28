/*
 * XREFs of ?Save@CQuickLinks@@UAGJPAUIStream@@H@Z @ 0x69CD40A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CISFBand@@UAGJPAUIStream@@H@Z @ 0x69CCF200 (-Save@CISFBand@@UAGJPAUIStream@@H@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD44A0 (-_SaveOrderStream@CQuickLinks@@EAEJXZ.c)
 */

HRESULT __stdcall CQuickLinks::Save(CQuickLinks *this, struct IStream *a2, int a3)
{
  HRESULT v3; // edi

  v3 = CISFBand::Save(this, a2, a3);
  CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 40));
  return v3;
}
