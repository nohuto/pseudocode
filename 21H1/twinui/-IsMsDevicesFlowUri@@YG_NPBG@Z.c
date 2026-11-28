/*
 * XREFs of ?IsMsDevicesFlowUri@@YG_NPBG@Z @ 0x10357747
 * Callers:
 *     ?Execute@DevicesFlowExperienceFlow@@UAGJXZ @ 0x10357320 (-Execute@DevicesFlowExperienceFlow@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall IsMsDevicesFlowUri(const wchar_t *this)
{
  char v2; // bl
  const wchar_t **v3; // esi
  const wchar_t *v4; // edx
  size_t v7; // [esp-4h] [ebp-10h]

  v2 = 0;
  v3 = (const wchar_t **)`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
  while ( 1 )
  {
    v4 = *v3;
    while ( *v4++ )
      ;
    LODWORD(v7) = v4 - (*v3 + 1);
    if ( !_wcsncmp(this, *v3, v7) )
      break;
    if ( ++v3 == (const wchar_t **)&`CDuiRefThread::QueryInterface'::`2'::qit )
      return v2;
  }
  return 1;
}
