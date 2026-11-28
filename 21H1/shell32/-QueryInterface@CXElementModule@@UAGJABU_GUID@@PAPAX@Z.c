/*
 * XREFs of ?QueryInterface@CXElementModule@@UAGJABU_GUID@@PAPAX@Z @ 0x69BF2390
 * Callers:
 *     ?QueryInterface@CXElementModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1930 (-QueryInterface@CXElementModule@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1940 (-QueryInterface@CXElementModule@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1950 (-QueryInterface@CXElementModule@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CXElementModule::QueryInterface(CXElementModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(
             this,
             &`CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag,
             riid,
             ppv);
  if ( result < 0 )
    return CCommandModule::QueryInterface(this, riid, ppv);
  return result;
}
