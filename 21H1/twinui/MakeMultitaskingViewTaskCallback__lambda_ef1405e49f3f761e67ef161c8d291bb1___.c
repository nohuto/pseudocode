/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___ @ 0x1014AEB2
 * Callers:
 *     ?AppLayoutChanged@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@Z @ 0x10387D00 (-AppLayoutChanged@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const_&_ @ 0x1014AE74 (Microsoft--WRL--Details--Make_CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d29.c)
 */

int __thiscall MakeMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_(int *this)
{
  int *v1; // esi
  int v2; // edi
  _DWORD *CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const; // eax
  int v4; // ebx
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v1 = this;
  v2 = 0;
  *this = 0;
  CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const = Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const___(&v12);
  if ( *CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const )
    v4 = *CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const
       + 16;
  else
    v4 = 0;
  *CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_____lambda_ef1405e49f3f761e67ef161c8d291bb1__const = 0;
  v5 = v12;
  v11 = v4;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    v1 = this;
  }
  if ( v4 )
  {
    v11 = 0;
    *v1 = v4;
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      57,
      retaddr,
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\MultitaskingViewTask.h",
      (void *)0x8007000E,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v2;
}
