/*
 * XREFs of ?GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z @ 0x69B4E804
 * Callers:
 *     ?ClearDeviceStage@@YGJPBG@Z @ 0x69ACA508 (-ClearDeviceStage@@YGJPBG@Z.c)
 *     _IsKnownDXPDevice @ 0x69ACE078 (_IsKnownDXPDevice.c)
 *     ?Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z @ 0x69B4FE50 (-Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AAEJPBG@Z @ 0x69B5334E (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsVolume@CMtPtLocal@@SGHPBG@Z @ 0x69B57A32 (-IsVolume@CMtPtLocal@@SGHPBG@Z.c)
 */

HRESULT __usercall GetDeviceProperties@<eax>(LPVOID *a1@<edx>, WCHAR *a2@<ecx>, const unsigned __int16 *a3@<esi>)
{
  HRESULT Instance; // edi
  int IsVolume; // edx
  int v6; // eax
  WCHAR psz1[6]; // [esp+Ch] [ebp-10h] BYREF

  Instance = CoCreateInstance(
               &CLSID_HWDeviceCustomProperties,
               0,
               0x4004u,
               &_GUID_77d5d69c_d6ce_4026_b625_26964eec733f,
               a1);
  if ( Instance >= 0 )
  {
    wcscpy(psz1, L"\\\\?\\");
    if ( StrCmpNW(psz1, a2, 4) )
    {
      v6 = *a2;
      IsVolume = (_WORD)v6 && ((unsigned int)(v6 - 97) <= 0x19 || (unsigned int)*a2 - 65 <= 0x19) && a2[1] == 58;
    }
    else
    {
      IsVolume = CMtPtLocal::IsVolume(a3);
    }
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *, bool))(*(_DWORD *)*a1 + 12))(
                 *(_DWORD *)(*(_DWORD *)*a1 + 12),
                 *a1,
                 a2,
                 IsVolume != 0);
    if ( Instance < 0 )
    {
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)*a1 + 8))(*(_DWORD *)(*(_DWORD *)*a1 + 8), *a1);
      *a1 = 0;
    }
  }
  return Instance;
}
