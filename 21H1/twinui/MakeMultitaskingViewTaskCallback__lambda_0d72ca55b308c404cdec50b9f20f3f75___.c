/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75___ @ 0x10387A77
 * Callers:
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IAEJPAUIApplicationViewCollection@@ABUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388CD6 (-_ShowSnapAssist@CSnapAssistControllerBase@@IAEJPAUIApplicationViewCollection@@ABUCRect@Geometry.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const_&_ @ 0x10387A2C (Microsoft--WRL--Details--Make_CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f.c)
 */

int __fastcall MakeMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_(int *a1, int a2)
{
  int *v2; // esi
  int v3; // edi
  _DWORD *CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const; // eax
  int v5; // ebx
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-18h]
  const char *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+8h] [ebp-10h]
  int v12; // [esp+10h] [ebp-8h] BYREF
  int v13; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v2 = a1;
  v3 = 0;
  *a1 = 0;
  CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const = Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const___(&v13, a2);
  if ( *CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const )
    v5 = *CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const
       + 16;
  else
    v5 = 0;
  *CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const = 0;
  v6 = v13;
  v12 = v5;
  if ( v13 )
  {
    v13 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    v2 = a1;
  }
  if ( v5 )
  {
    v12 = 0;
    *v2 = v5;
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      57,
      retaddr,
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\MultitaskingViewTask.h",
      (void *)0x8007000E,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v3;
}
