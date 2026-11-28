/*
 * XREFs of ?CEdgeInvoker_CreateInstance@@YGJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x102378DC
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPAVCTaskbarInvoker@@AAW4EDGEUI_COMPONENT@@@Z @ 0x102375C4 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPAV.c)
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPAVCTitleBarInvoker@@AAW4EDGEUI_COMPONENT@@@Z @ 0x10237627 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPA.c)
 */

void *__thiscall CEdgeInvoker_CreateInstance(char *this, _DWORD *a2)
{
  void *result; // eax
  char *v3; // ecx
  void *v4; // esi
  int v5; // edx
  int v6; // edx
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch] BYREF
  CTaskbarInvoker *v10; // [esp+Ch] [ebp-8h] BYREF
  CTitleBarInvoker *v11; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  result = 0;
  v9 = (int)this;
  *a2 = 0;
  v3 = this - 3;
  if ( !v3 )
  {
    v10 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
                   &v10,
                   &v9);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(**(int (__thiscall ***)(_DWORD, CTaskbarInvoker *, GUID *, _DWORD *))v10)(
                     **(_DWORD **)v10,
                     v10,
                     &_GUID_00000000_0000_0000_c000_000000000046,
                     a2);
      if ( (int)v4 >= 0 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
        return v4;
      }
      v6 = 451;
    }
    else
    {
      v6 = 450;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      v4,
      v7,
      v8,
      v9);
    goto LABEL_14;
  }
  if ( v3 != (char *)1 )
    return result;
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &>(
                 &v11,
                 &v9);
  if ( (int)v4 < 0 )
  {
    v5 = 458;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      v4,
      v7,
      v8,
      v9);
    goto LABEL_8;
  }
  v4 = (void *)(**(int (__thiscall ***)(_DWORD, CTitleBarInvoker *, GUID *, _DWORD *))v11)(
                 **(_DWORD **)v11,
                 v11,
                 &_GUID_00000000_0000_0000_c000_000000000046,
                 a2);
  if ( (int)v4 < 0 )
  {
    v5 = 459;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v4;
}
