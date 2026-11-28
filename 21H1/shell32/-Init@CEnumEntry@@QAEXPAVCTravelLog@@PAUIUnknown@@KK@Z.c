/*
 * XREFs of ?Init@CEnumEntry@@QAEXPAVCTravelLog@@PAUIUnknown@@KK@Z @ 0x69B85C1E
 * Callers:
 *     ?Clone@CEnumEntry@@UAGJPAPAUIEnumTravelLogEntry@@@Z @ 0x69B84FF0 (-Clone@CEnumEntry@@UAGJPAPAUIEnumTravelLogEntry@@@Z.c)
 *     ?CreateEnumEntry@CTravelLog@@UAGJPAUIUnknown@@PAPAUIEnumTravelLogEntry@@K@Z @ 0x69B85460 (-CreateEnumEntry@CTravelLog@@UAGJPAUIUnknown@@PAPAUIEnumTravelLogEntry@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetBase@CEnumEntry@@QAEXXZ @ 0x69B862C7 (-SetBase@CEnumEntry@@QAEXXZ.c)
 */

void __thiscall CEnumEntry::Init(
        CEnumEntry *this,
        struct CTravelLog *a2,
        struct IUnknown *a3,
        unsigned int a4,
        unsigned int a5)
{
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = a5;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 5) = a2;
  *((_DWORD *)this + 3) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 4),
    *((_DWORD *)this + 6));
  CEnumEntry::SetBase(this);
}
