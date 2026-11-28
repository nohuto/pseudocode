/*
 * XREFs of ?UnregisterLayoutClient@CLayoutManager@@UAGJK@Z @ 0x102C25C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD (-_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

int __stdcall CLayoutManager::UnregisterLayoutClient(RTL_SRWLOCK *this, unsigned int a2)
{
  int v2; // ebx
  int v3; // esi
  PVOID v4; // ecx
  int v6; // [esp-8h] [ebp-18h]
  int v7; // [esp-4h] [ebp-14h]
  int v8; // [esp+Ch] [ebp-4h]

  v2 = -2147467259;
  AcquireSRWLockShared(this + 6);
  v3 = 0;
  v4 = 0;
  v8 = 0;
  do
  {
    if ( v4 >= this[8].Ptr )
      break;
    v6 = *((_DWORD *)this[7].Ptr + (_DWORD)v4);
    v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v6 + 56))(
           *(_DWORD *)(*(_DWORD *)v6 + 56),
           v6,
           a2);
    v7 = *((_DWORD *)this[7].Ptr + v8);
    v3 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 48))(*(_DWORD *)(*(_DWORD *)v7 + 48), v7);
    v4 = (PVOID)++v8;
  }
  while ( v2 < 0 );
  ReleaseSRWLockShared(this + 6);
  if ( v2 >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)ImmersiveShell_LayoutManager_Invalidate,
        7);
    CLayoutManager::_UpdateWorkArea((int)&this[-10], v3);
  }
  return v2;
}
