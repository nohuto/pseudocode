/*
 * XREFs of ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942
 * Callers:
 *     ?Stat@CDecodeStream@@UAGJPAUtagSTATSTG@@K@Z @ 0x698A6910 (-Stat@CDecodeStream@@UAGJPAUtagSTATSTG@@K@Z.c)
 *     ?Clone@CDecodeStream@@UAGJPAPAUIStream@@@Z @ 0x69AF5FC0 (-Clone@CDecodeStream@@UAGJPAPAUIStream@@@Z.c)
 *     ?Commit@CDecodeStream@@UAGJK@Z @ 0x69AF60A0 (-Commit@CDecodeStream@@UAGJK@Z.c)
 *     ?CopyTo@CDecodeStream@@UAGJPAUIStream@@T_ULARGE_INTEGER@@PAT3@2@Z @ 0x69AF60D0 (-CopyTo@CDecodeStream@@UAGJPAUIStream@@T_ULARGE_INTEGER@@PAT3@2@Z.c)
 *     ?LockRegion@CDecodeStream@@UAGJT_ULARGE_INTEGER@@0K@Z @ 0x69AF67C0 (-LockRegion@CDecodeStream@@UAGJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CDecodeStream@@UAGJXZ @ 0x69AF6980 (-Revert@CDecodeStream@@UAGJXZ.c)
 *     ?SetSize@CDecodeStream@@UAGJT_ULARGE_INTEGER@@@Z @ 0x69AF6FE0 (-SetSize@CDecodeStream@@UAGJT_ULARGE_INTEGER@@@Z.c)
 *     ?UnlockRegion@CDecodeStream@@UAGJT_ULARGE_INTEGER@@0K@Z @ 0x69AF7020 (-UnlockRegion@CDecodeStream@@UAGJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CDecodeStream@@UAGJPBXKPAK@Z @ 0x69AF7060 (-Write@CDecodeStream@@UAGJPBXKPAK@Z.c)
 * Callees:
 *     ?Resume@CDecodeStream@@QAEJH@Z @ 0x698A6A11 (-Resume@CDecodeStream@@QAEJH@Z.c)
 *     ?QueryAbort@CImageData@@SGHPAX@Z @ 0x698A6AC0 (-QueryAbort@CImageData@@SGHPAX@Z.c)
 */

int __thiscall CDecodeStream::FilterAccess(void **this)
{
  if ( this[2] && CImageData::QueryAbort(this[2]) )
    return -2147467260;
  else
    return CDecodeStream::Resume((CDecodeStream *)this, 0);
}
