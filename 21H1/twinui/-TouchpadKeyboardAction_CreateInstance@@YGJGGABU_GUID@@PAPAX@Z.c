/*
 * XREFs of ?TouchpadKeyboardAction_CreateInstance@@YGJGGABU_GUID@@PAPAX@Z @ 0x103B8747
 * Callers:
 *     _lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_::operator() @ 0x10151454 (_lambda_01cb5f6c1f6bf0f8d3bbb06b6e82990c_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AAGAAG@Details@WRL@Microsoft@@YGJPAPAVTouchpadKeyboardAction@@AAG1@Z @ 0x103B8471 (--$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AAGAAG@Details@WRL@Microsoft@@YGJPAPAVTouchpadK.c)
 */

void *__userpurge TouchpadKeyboardAction_CreateInstance@<eax>(
        __int16 a1@<dx>,
        __int16 a2@<cx>,
        unsigned __int16 a3,
        _DWORD *a4,
        const struct _GUID *a5,
        void **a6)
{
  void *v6; // eax
  void *v7; // esi
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  _DWORD **v12; // [esp+8h] [ebp-Ch] BYREF
  __int16 v13; // [esp+Ch] [ebp-8h] BYREF
  __int16 v14; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v12 = 0;
  v13 = a2;
  v14 = a1;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<TouchpadKeyboardAction,TouchpadKeyboardAction,unsigned short &,unsigned short &>(
                 (int *)&v12,
                 &v13,
                 &v14);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v12)(
                   **v12,
                   v12,
                   &_GUID_f4432814_d2e0_4eef_b182_7edcabc442ff,
                   a4);
    v7 = v8;
    if ( (int)v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        101,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
        v8,
        v10,
        v11,
        (int)v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      100,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
      v6,
      v10,
      v11,
      (int)v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v7;
}
