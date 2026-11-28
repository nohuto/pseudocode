/*
 * XREFs of ?GetGutterRects@TabletModeController@@UAGJPAIPAPAUtagRECT@@@Z @ 0x10150300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     CreationThreadDispatcher::RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__&_ @ 0x1014F542 (CreationThreadDispatcher--RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__-_.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YG?AV?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x1014F62E (--$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YG-AV-$unique_ptr@$$BY0A@UtagRECT@@U-$fu.c)
 */

int __stdcall TabletModeController::GetGutterRects(TabletModeController *this, unsigned int *a2, struct tagRECT **a3)
{
  struct tagRECT *v3; // edi
  int v4; // ecx
  void *v5; // eax
  int v6; // esi
  int v7; // esi
  int v8; // edx
  unsigned int v9; // ebx
  struct tagRECT *v10; // eax
  int v11; // esi
  int v12; // ebx
  int *v13; // eax
  void *v14; // eax
  struct tagRECT *v15; // ebx
  struct tagRECT *v16; // edi
  unsigned int v18; // [esp+24h] [ebp-48h]
  const char *v19; // [esp+28h] [ebp-44h]
  int v20; // [esp+2Ch] [ebp-40h]
  int *StackCookie; // [esp+30h] [ebp-3Ch] BYREF
  int StackCookie_4; // [esp+34h] [ebp-38h] BYREF
  unsigned int v23; // [esp+38h] [ebp-34h]
  struct tagRECT *v24; // [esp+3Ch] [ebp-30h] BYREF
  int v25; // [esp+40h] [ebp-2Ch] BYREF
  struct tagRECT *v26; // [esp+44h] [ebp-28h]
  int v27[2]; // [esp+48h] [ebp-24h] BYREF
  unsigned int *v28; // [esp+50h] [ebp-1Ch]
  struct tagRECT **v29; // [esp+54h] [ebp-18h]
  _DWORD v30[4]; // [esp+58h] [ebp-14h] BYREF
  int retaddr; // [esp+70h] [ebp+4h]

  v3 = 0;
  v28 = a2;
  *a2 = 0;
  v27[0] = (int)this - 56;
  v27[1] = (int)&v25;
  *a3 = 0;
  v4 = *((_DWORD *)this + 98);
  v29 = a3;
  v25 = 0;
  v5 = (void *)CreationThreadDispatcher::RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2____(v4, v27);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v7 = v25;
    StackCookie = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
    v6 = (*(int (__thiscall **)(_DWORD, int, int **))(*(_DWORD *)v7 + 36))(
           *(_DWORD *)(*(_DWORD *)v7 + 36),
           v7,
           &StackCookie);
    if ( v6 >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, int *, int))(*StackCookie + 40))(
             *(_DWORD *)(*StackCookie + 40),
             StackCookie,
             2);
      v27[0] = v9;
      wil::make_unique_cotaskmem_nothrow<tagRECT [0]>(&v24, v9);
      v10 = v24;
      if ( v24 )
      {
        v23 = 0;
        if ( v9 )
        {
          v26 = v24;
          while ( 1 )
          {
            v11 = (int)StackCookie;
            StackCookie_4 = 0;
            v12 = *StackCookie;
            v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&StackCookie_4);
            v14 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, int, GUID *, int *))(v12 + 52))(
                            *(_DWORD *)(v12 + 52),
                            v11,
                            v23,
                            2,
                            &_GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                            v13);
            v6 = (int)v14;
            if ( (int)v14 < 0 )
              break;
            (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD *))(*(_DWORD *)StackCookie_4 + 28))(
              *(_DWORD *)(*(_DWORD *)StackCookie_4 + 28),
              StackCookie_4,
              0,
              v30);
            v15 = v26;
            v16 = v26;
            v26->left = v30[0];
            v16 = (struct tagRECT *)((char *)v16 + 4);
            v16->left = v30[1];
            v16 = (struct tagRECT *)((char *)v16 + 4);
            v16->left = v30[2];
            v16->top = v30[3];
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
            v26 = v15 + 1;
            v9 = v27[0];
            ++v23;
            v3 = 0;
            if ( v23 >= v27[0] )
            {
              v10 = v24;
              goto LABEL_13;
            }
          }
          wil::details::in1diag3::Return_Hr(
            558,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
            v14,
            v18,
            v19,
            v20);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
          v3 = v24;
        }
        else
        {
LABEL_13:
          v6 = 0;
          *v28 = v9;
          *v29 = v10;
        }
        if ( v3 )
          CoTaskMemFree(v3);
        goto LABEL_16;
      }
      v6 = -2147024882;
      v8 = 553;
    }
    else
    {
      v8 = 549;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (void *)v6,
      v18,
      v19,
      v20);
LABEL_16:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    546,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v5,
    v18,
    v19,
    v20);
LABEL_17:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  return v6;
}
