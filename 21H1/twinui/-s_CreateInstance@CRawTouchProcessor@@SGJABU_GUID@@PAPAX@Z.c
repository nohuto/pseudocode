/*
 * XREFs of ?s_CreateInstance@CRawTouchProcessor@@SGJABU_GUID@@PAPAX@Z @ 0x10348C4D
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103480E9 (-_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRawTouchProcessor@@@12@XZ @ 0x10348465 (--$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCRawTouchProcessor@@@12@X.c)
 */

int __fastcall CRawTouchProcessor::s_CreateInstance(int a1, _DWORD *a2)
{
  _DWORD **v3; // esi
  int v4; // edi
  _DWORD **v6; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  Microsoft::WRL::Details::Make<CRawTouchProcessor,>(&v6);
  v3 = v6;
  if ( !v6 )
    return -2147024882;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v6)(
         **v6,
         v6,
         &_GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
         a2);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  return v4;
}
