/*
 * XREFs of ?SyncMgr_UnpackProgressBarVariant@@YGJPAUtagPROPVARIANT@@PAI1PAK@Z @ 0x69B0DB1F
 * Callers:
 *     ?SetValue@CDrawProgressBar@@UAGJPAUIUnknown@@@Z @ 0x69B0DA60 (-SetValue@CDrawProgressBar@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SyncMgr_UnpackProgressBarVariant@<eax>(
        _DWORD *a1@<edx>,
        const PROPVARIANT *a2@<ecx>,
        struct tagPROPVARIANT *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  HRESULT v8; // ecx
  ULONG pcElem; // [esp+Ch] [ebp-14h] BYREF
  ULONG prgn[3]; // [esp+10h] [ebp-10h] BYREF

  v8 = -2147024809;
  if ( a2 )
  {
    v8 = PropVariantToUInt32Vector(a2, prgn, 3u, &pcElem);
    if ( v8 >= 0 && pcElem == 3 )
    {
      if ( a1 )
        *a1 = prgn[1];
      if ( a3 )
        *(_DWORD *)&a3->vt = prgn[0];
      if ( a4 )
        *a4 = prgn[2];
    }
  }
  return v8;
}
