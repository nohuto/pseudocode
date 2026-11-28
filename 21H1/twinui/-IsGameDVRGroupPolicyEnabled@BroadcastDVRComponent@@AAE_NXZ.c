/*
 * XREFs of ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F5983
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F589B (-IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

bool __thiscall BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(BroadcastDVRComponent *this)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // kr00_8
  bool v5; // bl
  bool v6; // zf
  const unsigned __int16 *v7; // [esp+0h] [ebp-1Ch]
  unsigned int *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+14h] [ebp-8h] BYREF
  int pvData; // [esp+18h] [ebp-4h] BYREF

  TickCount64 = GetTickCount64();
  v3 = TickCount64;
  if ( !*((_QWORD *)this + 43) || TickCount64 >= *((_QWORD *)this + 43) + 43200000LL )
  {
    v5 = 1;
    pvData = 1;
    v9 = 1;
    if ( SHRegGetDWORD(
           (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)&stru_10035680,
           &pvData,
           v7,
           v8) >= 0 )
    {
      v6 = pvData == 0;
    }
    else
    {
      if ( (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", &stru_10035680, &v9) < 0 )
      {
LABEL_8:
        *((_BYTE *)this + 290) = v5;
        *((_QWORD *)this + 43) = v3;
        return *((_BYTE *)this + 290);
      }
      v6 = v9 == 0;
    }
    v5 = !v6;
    goto LABEL_8;
  }
  return *((_BYTE *)this + 290);
}
