/*
 * XREFs of _SHCreateByValueOperationInterrupt@12 @ 0x69BD699F
 * Callers:
 *     _SHELL32_SHCreateByValueOperationInterrupt@12 @ 0x69AD4A30 (_SHELL32_SHCreateByValueOperationInterrupt@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIConfirmationInterrupt@@$$QAPAU3@@Z @ 0x69BD09F1 (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PAU2@@Details@WRL@.c)
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIConflictInterrupt@@$$QAPAU3@@Z @ 0x69BD0AF0 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PAU2@@Details@WRL@Mi.c)
 */

int __fastcall SHCreateByValueOperationInterrupt(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, struct IConfirmationInterrupt **),
        int a2,
        _DWORD *a3)
{
  int (__thiscall **v4)(_DWORD, _DWORD, GUID *, struct IConfirmationInterrupt **); // eax
  int (__thiscall *v5)(_DWORD, _DWORD, GUID *, struct IConfirmationInterrupt **); // esi
  int v6; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, GUID *, struct IConfirmationInterrupt **); // esi
  struct IConfirmationInterrupt *v10; // [esp+14h] [ebp-14h] BYREF
  struct IConfirmationInterrupt *v11; // [esp+18h] [ebp-10h] BYREF
  struct IConfirmationInterrupt *v12; // [esp+1Ch] [ebp-Ch] BYREF
  void *v13; // [esp+20h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = *a1;
  v11 = 0;
  v12 = 0;
  v5 = *v4;
  v6 = -2147467259;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  if ( v5(v5, a1, &_GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4, &v11) >= 0 )
  {
    v13 = 0;
    v10 = v11;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
           &v13,
           &v10);
    if ( v6 >= 0 )
      v6 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v13)(**(_DWORD **)v13, v13, a2, a3);
LABEL_8:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    goto LABEL_9;
  }
  v7 = **a1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  if ( v7(v7, a1, &_GUID_6faf1156_8855_47b5_bdc8_4555d13c095f, &v12) >= 0 )
  {
    v13 = 0;
    v10 = v12;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
           &v13,
           &v10);
    if ( v6 >= 0 )
      v6 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v13)(**(_DWORD **)v13, v13, a2, a3);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  return v6;
}
