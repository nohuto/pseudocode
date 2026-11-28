/*
 * XREFs of ?Release@CMVPTokenData@@UAGKXZ @ 0x69B3A7B0
 * Callers:
 *     ?CMVPTokenData_CreateInstance@@YGJPAV?$CDSA@UMVPTOKENDATA@@@@ABU_GUID@@PAPAX@Z @ 0x69B38E19 (-CMVPTokenData_CreateInstance@@YGJPAV-$CDSA@UMVPTOKENDATA@@@@ABU_GUID@@PAPAX@Z.c)
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UAGJPAUIDataObject@@PAGKHPAX@Z @ 0x69B3A490 (-QueryAcceptData@CMVPRichEditOleCallback@@UAGJPAUIDataObject@@PAGKHPAX@Z.c)
 * Callees:
 *     ??_GCMVPTokenData@@AAEPAXI@Z @ 0x69B38AE2 (--_GCMVPTokenData@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CMVPTokenData::Release(CMVPTokenData *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CMVPTokenData::`scalar deleting destructor'((HDSA *)this, (unsigned int)this);
  return v1;
}
