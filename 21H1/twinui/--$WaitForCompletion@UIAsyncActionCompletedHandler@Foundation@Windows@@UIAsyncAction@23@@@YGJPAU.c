/*
 * XREFs of ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x102A6BC0
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ @ 0x10109665 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SGJXZ.c)
 *     _lambda_a2c033d25485d9ed96394aab7898f4ec_::operator() @ 0x1014CAF3 (_lambda_a2c033d25485d9ed96394aab7898f4ec_--operator().c)
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YGJPBGPAPAG11@Z @ 0x10397981 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YGJPBGPAPAG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate_ @ 0x102A6B3B (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncActionC.c)
 */

signed int __fastcall WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
        _DWORD **a1,
        DWORD a2,
        int a3)
{
  signed int v5; // esi
  unsigned int v6; // ecx
  char v7; // al
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  unsigned int v11; // [esp+4h] [ebp-38h]
  HANDLE pHandles[2]; // [esp+10h] [ebp-2Ch] BYREF
  _DWORD **v13; // [esp+18h] [ebp-24h] BYREF
  DWORD dwindex; // [esp+1Ch] [ebp-20h] BYREF
  int v15; // [esp+20h] [ebp-1Ch] BYREF
  HRESULT v16; // [esp+24h] [ebp-18h] BYREF
  int v17; // [esp+28h] [ebp-14h] BYREF
  char v18; // [esp+2Fh] [ebp-Dh]
  int v19; // [esp+38h] [ebp-4h]

  v13 = a1;
  if ( a1 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*a1)[1])((*a1)[1], a1);
  v19 = 1;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v5 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate_(&v15);
  v16 = v5;
  if ( v5 >= 0 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, int))(*a1)[6])((*a1)[6], a1, v15);
    v16 = v5;
    if ( v5 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v15 + 32);
      pHandles[1] = 0;
      v18 = 0;
      if ( a2 == -1 )
      {
        if ( SHProcessMessagesUntilEventsEx(pHandles, v5, (HWND)1, (void **)0xFFFFFFFF, v6, 0, v10, v11) == -1 )
        {
          v16 = -2147467259;
          goto LABEL_8;
        }
        v5 = v16;
      }
      if ( v5 >= 0 && a2 != -1 )
      {
        v16 = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex);
        if ( v16 >= 0 )
        {
          if ( dwindex )
          {
            v16 = -2147023673;
            v7 = 1;
            goto LABEL_9;
          }
        }
      }
LABEL_8:
      v7 = v18;
LABEL_9:
      v17 = 0;
      LOBYTE(v19) = 2;
      if ( v7 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
               **a1,
               a1,
               &_GUID_00000036_0000_0000_c000_000000000046,
               &v17) >= 0 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 36))(*(_DWORD *)(*(_DWORD *)v17 + 36), v17);
      }
      if ( v16 < 0 || *(_DWORD *)(v15 + 28) == 1 )
        goto LABEL_18;
      v8 = v17;
      if ( !v17 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
               **a1,
               a1,
               &_GUID_00000036_0000_0000_c000_000000000046,
               &v17) < 0 )
        {
LABEL_18:
          LOBYTE(v19) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
          v5 = v16;
          goto LABEL_19;
        }
        v8 = v17;
      }
      (*(void (__thiscall **)(_DWORD, int, HRESULT *))(*(_DWORD *)v8 + 32))(*(_DWORD *)(*(_DWORD *)v8 + 32), v8, &v16);
      goto LABEL_18;
    }
  }
LABEL_19:
  LOBYTE(v19) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v19 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v5;
}
