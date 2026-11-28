/*
 * XREFs of ?SetCallTitle@CLockScreenCallBroker@@UAGJABU_GUID@@PBG@Z @ 0x102C7A90
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?GetSpare@LockScreenLock@@QAEIXZ @ 0x102C7878 (-GetSpare@LockScreenLock@@QAEIXZ.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@ABE_NABU_GUID@@@Z @ 0x102C7FFE (-_ValidateConnectionGuid@CLockScreenCallBroker@@ABE_NABU_GUID@@@Z.c)
 *     _McTemplateU0jz_EventWriteTransfer@16 @ 0x102C817E (_McTemplateU0jz_EventWriteTransfer@16.c)
 */

int __userpurge CLockScreenCallBroker::SetCallTitle@<eax>(
        unsigned int a1@<ebx>,
        CLockScreenCallBroker *this,
        const struct _GUID *a3,
        unsigned __int16 *a4)
{
  LockScreenLock *v4; // ecx
  unsigned int Spare; // eax
  unsigned __int16 v6; // bx
  volatile signed __int32 *v7; // edi
  volatile signed __int32 v8; // edx
  const unsigned __int16 *v11; // [esp+0h] [ebp-4h]

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 16), a3) )
  {
    v4 = (LockScreenLock *)*((_DWORD *)this + 21);
    if ( v4 )
    {
      Spare = LockScreenLock::GetSpare(v4);
      v6 = Spare;
      if ( StringCchCopyW(256, (char *)((Spare << 9) + *((_DWORD *)this + 21) + 12), a4, a1, v11) >= 0 )
      {
        v7 = (volatile signed __int32 *)*((_DWORD *)this + 21);
        do
          v8 = *v7;
        while ( _InterlockedCompareExchange(v7, v6 | *v7 & 0xFFFF0000, *v7) != v8 );
        SetEvent(*((HANDLE *)this + 19));
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
          McTemplateU0jz_EventWriteTransfer(a3, a4);
      }
    }
  }
  return 0;
}
