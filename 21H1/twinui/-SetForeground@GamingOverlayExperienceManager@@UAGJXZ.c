/*
 * XREFs of ?SetForeground@GamingOverlayExperienceManager@@UAGJXZ @ 0x10274620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::SetForeground(GamingOverlayExperienceManager *this)
{
  void *v1; // eax
  int v2; // ecx
  int v3; // esi
  int v4; // edx
  int v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  void (__stdcall *v11)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-10h] BYREF
  char *v12; // [esp+10h] [ebp-Ch] BYREF
  HWND hWnd; // [esp+14h] [ebp-8h] BYREF
  int v14; // [esp+18h] [ebp-4h] BYREF
  void *retaddr; // [esp+20h] [ebp+4h]

  v1 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 12))(
                 *(_DWORD *)(**((_DWORD **)this + 11) + 12),
                 *((_DWORD *)this + 11));
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v1,
      v8,
      v9,
      v10);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  v2 = *((_DWORD *)this + 9);
  if ( !v2 )
  {
    v3 = -2147467261;
    v4 = 978;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v4,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)v3,
      v8,
      v9,
      v10);
    goto LABEL_22;
  }
  if ( !*((_DWORD *)this + 14) )
  {
    v3 = -2147467261;
    v4 = 979;
    goto LABEL_11;
  }
  v3 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v2 + 24))(*(_DWORD *)(*(_DWORD *)v2 + 24), v2, 10);
  if ( v3 < 0 )
  {
    v4 = 983;
    goto LABEL_11;
  }
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 9) + 52))(
         *(_DWORD *)(**((_DWORD **)this + 9) + 52),
         *((_DWORD *)this + 9),
         *((_DWORD *)this + 14));
  if ( v3 < 0 )
  {
    v4 = 984;
    goto LABEL_11;
  }
  v14 = 0;
  v5 = *((_DWORD *)this + 9);
  *((_BYTE *)this + 612) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 16))(*(_DWORD *)(*(_DWORD *)v5 + 16), v5, &v14);
  if ( v3 < 0 )
  {
    v6 = 988;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      v6,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)v3,
      v8,
      v9,
      v10);
    goto LABEL_21;
  }
  hWnd = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v14 + 12))(*(_DWORD *)(*(_DWORD *)v14 + 12), v14, &hWnd);
  if ( v3 < 0 )
  {
    v6 = 991;
    goto LABEL_20;
  }
  if ( !hWnd || !SetForegroundWindow(hWnd) )
  {
    v3 = -2147467259;
    v6 = 999;
    goto LABEL_20;
  }
  v3 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
LABEL_22:
  if ( this != (GamingOverlayExperienceManager *)-80 )
  {
    v11 = LeaveCriticalSection;
    v12 = (char *)this + 80;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  return v3;
}
