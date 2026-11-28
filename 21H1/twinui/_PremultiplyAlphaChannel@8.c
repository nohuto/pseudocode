/*
 * XREFs of _PremultiplyAlphaChannel@8 @ 0x1019CBDD
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z @ 0x10282923 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __GetProcFromComCtl32@8 @ 0x1019CC1B (__GetProcFromComCtl32@8.c)
 */

int __thiscall PremultiplyAlphaChannel(void *this)
{
  wil::TraceLoggingProvider *v1; // esi

  v1 = dword_1043B94C;
  if ( dword_1043B94C == (wil::TraceLoggingProvider *)-1 )
  {
    _GetProcFromComCtl32(&dword_1043B94C, 392);
    v1 = dword_1043B94C;
  }
  if ( v1 )
    return ((int (__thiscall *)(wil::TraceLoggingProvider *, void *, _DWORD))v1)(v1, this, 0);
  else
    return 0;
}
