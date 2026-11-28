/*
 * XREFs of ?OnCancelOrCompletion@GammaFlashAsyncOperation@@MAEX_N@Z @ 0x10271640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall GammaFlashAsyncOperation::OnCancelOrCompletion(GammaFlashAsyncOperation *this, bool a2)
{
  if ( a2 )
    *((_BYTE *)this + 144) = 1;
}
