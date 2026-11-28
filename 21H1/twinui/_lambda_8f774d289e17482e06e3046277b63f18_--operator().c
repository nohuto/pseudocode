/*
 * XREFs of _lambda_8f774d289e17482e06e3046277b63f18_::operator() @ 0x1013EF51
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_8f774d289e17482e06e3046277b63f18__&_::Run @ 0x1013FCB0 (wil--details--functor_wrapper_void__lambda_8f774d289e17482e06e3046277b63f18__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall lambda_8f774d289e17482e06e3046277b63f18_::operator()(void *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int *v4; // eax
  int v5; // esi
  void **v6; // eax
  _DWORD *v7; // esi
  _DWORD *v8; // edi
  int *v9; // eax
  void **v10; // eax
  unsigned int v12; // [esp+28h] [ebp-18h]
  const char *v13; // [esp+2Ch] [ebp-14h]
  int v14; // [esp+30h] [ebp-10h]
  _DWORD *v15; // [esp+34h] [ebp-Ch] BYREF
  int v16; // [esp+38h] [ebp-8h] BYREF
  int v17; // [esp+3Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+44h] [ebp+4h]

  v2 = *(_DWORD **)this;
  v17 = 0;
  if ( (v2[69] & 0x810) == 0x810
    && (v3 = (_DWORD *)***((_DWORD ***)this + 1),
        v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v17),
        ((int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))*v3)(
          *v3,
          **((_DWORD **)this + 1),
          &_GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
          v4) >= 0) )
  {
    v5 = v17;
    v15 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    **((_DWORD **)this + 2) = (*(int (__thiscall **)(_DWORD, int, _DWORD **))(*(_DWORD *)v5 + 16))(
                                *(_DWORD *)(*(_DWORD *)v5 + 16),
                                v5,
                                &v15);
    v6 = (void **)*((_DWORD *)this + 2);
    if ( (int)*v6 >= 0 )
    {
      v7 = v15;
      v16 = 0;
      v8 = (_DWORD *)*v15;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v16);
      **((_DWORD **)this + 2) = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, int *))*v8)(
                                  *v8,
                                  v7,
                                  &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
                                  v9);
      v10 = (void **)*((_DWORD *)this + 2);
      if ( (int)*v10 >= 0 )
        **((_DWORD **)this + 2) = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v16 + 16))(
                                    *(_DWORD *)(*(_DWORD *)v16 + 16),
                                    v16,
                                    **((_DWORD **)this + 3),
                                    *(_DWORD *)(*((_DWORD *)this + 3) + 4),
                                    0,
                                    **((_DWORD **)this + 4));
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
          *v10,
          v12,
          v13,
          v14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        *v6,
        v12,
        v13,
        v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  }
  else
  {
    **((_DWORD **)this + 2) = -2147418113;
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
}
