/*
 * XREFs of ?Release@CTryHarderItem@@UAGKXZ @ 0x69A8BC00
 * Callers:
 *     ?Release@CTryHarderItem@@W3AGKXZ @ 0x699AA3C0 (-Release@CTryHarderItem@@W3AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CTryHarderItem::Release(CTryHarderItem *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 1) + 20))((char *)this + 4, 1);
  return v1;
}
