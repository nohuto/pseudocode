/*
 * XREFs of ?_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B86EBD
 * Callers:
 *     ?FastBack@CTravelLog@@UAGJPAUIUnknown@@@Z @ 0x69B85700 (-FastBack@CTravelLog@@UAGJPAUIUnknown@@@Z.c)
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?TravelToEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z @ 0x69B86540 (-TravelToEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z.c)
 *     ?TravelToUrl@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B86590 (-TravelToUrl@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z.c)
 * Callees:
 *     ?FindDistance@@YGHPAVCTravelEntry@@PBV1@@Z @ 0x69B8573D (-FindDistance@@YGHPAVCTravelEntry@@PBV1@@Z.c)
 *     ?Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z @ 0x69B85E20 (-Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z.c)
 *     ?Revert@CTravelLog@@UAGJXZ @ 0x69B862A0 (-Revert@CTravelLog@@UAGJXZ.c)
 */

HRESULT __thiscall CTravelLog::_TravelToEntryInternal(CTravelLog *this, struct IUnknown *a2, struct CTravelEntry *a3)
{
  int v4; // ecx
  CTravelEntry *v5; // edx
  HRESULT v6; // edi

  v4 = *((_DWORD *)this + 6);
  if ( *(_DWORD *)(v4 + 20) != 3 && !*((_DWORD *)this + 7) )
    *((_DWORD *)this + 7) = v4;
  *((_DWORD *)this + 9) = FindDistance(v4, (int)a3);
  *((_DWORD *)this + 6) = v5;
  v6 = CTravelEntry::Invoke(v5, a2);
  if ( v6 < 0 )
    CTravelLog::Revert(this);
  return v6;
}
