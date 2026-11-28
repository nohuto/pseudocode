/*
 * XREFs of ?SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69A53627
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOINT@@HHPAUIFilterControlCallback@@PAUIFilterCondition@@@Z @ 0x69A52B50 (-CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOIN.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AAEJPAPAUITaskService@@@Z @ 0x69A7B305 (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AAEJPAPAUITaskService@@@Z.c)
 *     _DoCustomizeColumns@8 @ 0x69C0D74E (_DoCustomizeColumns@8.c)
 *     ?_EnsurePopup@CMultiComplete@@AAEJXZ @ 0x69C3E0C3 (-_EnsurePopup@CMultiComplete@@AAEJXZ.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHExtCoCreateFromRegKey@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        IID *a3,
        LPVOID *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // esi
  IID v8; // [esp+Ch] [ebp-224h] BYREF
  DWORD pcbData; // [esp+1Ch] [ebp-214h] BYREF
  _BYTE pvData[524]; // [esp+20h] [ebp-210h] BYREF

  v6 = -2147467259;
  *a4 = 0;
  pcbData = 520;
  if ( !SHRegGetUSValueW(a2, a1, 0, pvData, &pcbData, 0, 0, 0) && GUIDFromStringW(pvData, &v8) )
    return _SHCoCreateInstance(&v8, 0, 1u, 1, 2u, a3, a4);
  return v6;
}
