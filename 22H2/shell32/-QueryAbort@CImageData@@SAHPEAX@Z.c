/*
 * XREFs of ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18000F670
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x18000ED00 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x18000EF20 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x18000F420 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802F0EE0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageData::QueryAbort(_QWORD *a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ecx
  int v4; // eax

  v1 = a1[23];
  if ( !v1 )
    return 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  v2 = 1;
  if ( v4 != 1 )
    return 0;
  return v2;
}
