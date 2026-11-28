/*
 * XREFs of ?GetClippingVisual@CDCompAbstractThumbnail@@MAGJPAPAUIDCompositionVisual@@@Z @ 0x100E20B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CDCompAbstractThumbnail::GetClippingVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompositionVisual **a2)
{
  return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IDCompositionVisual **))this + 17))(
           ***((_DWORD ***)this + 17),
           *((_DWORD *)this + 17),
           &_GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           a2);
}
