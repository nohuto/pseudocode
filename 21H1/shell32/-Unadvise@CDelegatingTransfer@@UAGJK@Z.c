/*
 * XREFs of ?Unadvise@CDelegatingTransfer@@UAGJK@Z @ 0x69AC5D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CDelegatingTransfer::Unadvise(CDelegatingTransfer *this, unsigned int a2)
{
  int v2; // esi

  v2 = -2147024809;
  if ( *((_DWORD *)this + 7) && a2 == 489438027 )
  {
    v2 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 7);
  }
  else
  {
    RoOriginateErrorW(-2147024809, 8, L"dwCookie");
  }
  return v2;
}
