/*
 * XREFs of _IInitializeCommand_InitializeWithQuerySource@12 @ 0x69A6538C
 * Callers:
 *     _IInitializeCommand_InitializeWithAssocElement@12 @ 0x69A6527D (_IInitializeCommand_InitializeWithAssocElement@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$As@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@?$ComPtr@UIQuerySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A5C123 (--$As@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@-$ComPtr@UIQuerySource@@@WRL@Mi.c)
 *     ??$As@UIPropertyBag@@@?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A5C153 (--$As@UIPropertyBag@@@-$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Mi.c)
 */

int __fastcall IInitializeCommand_InitializeWithQuerySource(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, void **),
        int a2,
        int (__thiscall ***a3)(_DWORD, void *, GUID *, void **))
{
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v5; // eax
  int v6; // esi
  int (__thiscall **v7)(_DWORD, void *, GUID *, void **); // eax
  int (__thiscall *v8)(_DWORD, void *, GUID *, void **); // esi
  void *v9; // eax
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, GUID *, _DWORD ***); // edi
  void *v12; // eax
  void *v13; // eax
  int v14; // edi
  unsigned int v16; // [esp+0h] [ebp-28h]
  const char *v17; // [esp+4h] [ebp-24h]
  int v18; // [esp+8h] [ebp-20h]
  _DWORD **v20; // [esp+10h] [ebp-18h] BYREF
  int v21; // [esp+14h] [ebp-14h] BYREF
  void *v22; // [esp+18h] [ebp-10h] BYREF
  void *v23; // [esp+1Ch] [ebp-Ch] BYREF
  _DWORD **v24; // [esp+20h] [ebp-8h] BYREF

  v22 = 0;
  v4 = **a1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
  v5 = (void *)v4(v4, a1, &_GUID_85075acf_231f_40ea_9610_d26b7b58f638, &v22);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v7 = *a3;
    v23 = 0;
    v8 = *v7;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
    v9 = (void *)v8(v8, a3, &_GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v23);
    v6 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      v10 = v23;
      v24 = 0;
      v11 = *(int (__thiscall **)(_DWORD, void *, GUID *, _DWORD ***))(*(_DWORD *)v23 + 16);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
      v12 = (void *)v11(v11, v10, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v24);
      v6 = (int)v12;
      if ( (int)v12 >= 0 )
      {
        v20 = 0;
        v13 = (void *)Microsoft::WRL::ComPtr<IQuerySource>::As<Windows::System::Internal::Launch::IObjectWithExtensionInfo>(
                        &v24,
                        (int *)&v20);
        v14 = (int)v13;
        v6 = -2147467262;
        if ( v13 != (void *)-2147467262 )
        {
          if ( (int)v13 >= 0 )
          {
            v21 = 0;
            v6 = Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>::As<IPropertyBag>(
                   &v20,
                   &v21);
            if ( v6 < 0
              || (v6 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v22 + 12))(
                         *(_DWORD *)(*(_DWORD *)v22 + 12),
                         v22,
                         a2,
                         v21),
                  v6 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                (void *)v6,
                v16,
                v17,
                v18);
            }
            Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v21);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
              v13,
              v16,
              v17,
              v18);
            v6 = v14;
          }
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
          v12,
          v16,
          v17,
          v18);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        v9,
        v16,
        v17,
        v18);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v5,
      v16,
      v17,
      v18);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
  return v6;
}
