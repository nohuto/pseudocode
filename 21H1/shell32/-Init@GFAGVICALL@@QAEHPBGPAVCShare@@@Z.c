/*
 * XREFs of ?Init@GFAGVICALL@@QAEHPBGPAVCShare@@@Z @ 0x69C52325
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall GFAGVICALL::Init(GFAGVICALL *this, unsigned __int16 *a2, struct CShare *a3)
{
  int v4; // ebx
  HANDLE EventW; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-4h]

  v4 = 0;
  *((_DWORD *)this + 5) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 43);
  EventW = CreateEventW(0, 0, 0, 0);
  *((_DWORD *)this + 2) = EventW;
  if ( EventW )
    LOBYTE(v4) = StringCchCopyW(4, (char *)this + 12, a2, v7, v8) >= 0;
  return v4;
}
