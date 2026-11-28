/*
 * XREFs of _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x10108AB4
 * Callers:
 *     _anonymous_namespace_::WillStickyNotesBeUsingNewApis @ 0x10108A6D (_anonymous_namespace_--WillStickyNotesBeUsingNewApis.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$ActivateInstance@UIPackageManager@Deployment@Management@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPackageManager@Deployment@Management@1@@Z @ 0x10108C95 (--$ActivateInstance@UIPackageManager@Deployment@Management@Windows@@@Foundation@Windows@@YGJPAUH.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z @ 0x10108D01 (--$-0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __fastcall anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber(
        _DWORD *a1,
        const unsigned __int16 *a2)
{
  int v2; // esi
  int v3; // esi
  int v4; // esi
  int v5; // edi
  int v6; // esi
  int v7; // esi
  int v8; // esi
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  const unsigned __int16 *v15; // [esp+0h] [ebp-78h]
  unsigned int v16; // [esp+0h] [ebp-78h]
  char *v17; // [esp+4h] [ebp-74h]
  const char *v18; // [esp+4h] [ebp-74h]
  int v19; // [esp+8h] [ebp-70h]
  _WORD v20[4]; // [esp+10h] [ebp-68h] BYREF
  _DWORD *v21; // [esp+18h] [ebp-60h]
  unsigned __int16 *v22; // [esp+1Ch] [ebp-5Ch]
  int v23; // [esp+20h] [ebp-58h] BYREF
  int v24; // [esp+24h] [ebp-54h] BYREF
  int v25; // [esp+28h] [ebp-50h] BYREF
  int v26; // [esp+2Ch] [ebp-4Ch] BYREF
  int v27; // [esp+30h] [ebp-48h] BYREF
  char v28; // [esp+37h] [ebp-41h] BYREF
  HSTRING_HEADER v29; // [esp+38h] [ebp-40h] BYREF
  HSTRING string; // [esp+50h] [ebp-28h] BYREF
  int v31; // [esp+74h] [ebp-4h]
  int retaddr; // [esp+7Ch] [ebp+4h]

  v22 = (unsigned __int16 *)a2;
  v21 = a1;
  *a1 = 0;
  *(_DWORD *)a2 = 0;
  v23 = 0;
  v31 = 0;
  v2 = *(_DWORD *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"Windows.Management.Deployment.PackageManager");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  v3 = Windows::Foundation::ActivateInstance<Windows::Management::Deployment::IPackageManager>(v2, &v23);
  if ( v3 < 0 )
  {
    v10 = 215;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v3,
      (unsigned int)v15,
      v17,
      v19);
    goto LABEL_19;
  }
  v4 = v23;
  if ( !v23 )
  {
    v3 = -2147467261;
    v10 = 216;
    goto LABEL_22;
  }
  v24 = 0;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v29,
         (PCWSTR *)&off_100066D4,
         v22,
         v15,
         (unsigned __int16 **)v17);
  LOBYTE(v31) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v4 + 80))(
         *(_DWORD *)(*(_DWORD *)v4 + 80),
         v4,
         0,
         *(_DWORD *)(v5 + 20),
         &v24);
  LOBYTE(v31) = 1;
  if ( v3 < 0 )
  {
    v11 = 219;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v3,
      v16,
      v18,
      v19);
    goto LABEL_18;
  }
  v6 = v24;
  if ( !v24 )
  {
    v3 = -2147467261;
    v11 = 220;
    goto LABEL_25;
  }
  v27 = 0;
  LOBYTE(v31) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 24))(*(_DWORD *)(*(_DWORD *)v6 + 24), v6, &v27);
  if ( v3 < 0 )
  {
    v12 = 223;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v3,
      v16,
      v18,
      v19);
    goto LABEL_17;
  }
  if ( !v27 )
  {
    v3 = -2147467261;
    v12 = 224;
    goto LABEL_29;
  }
  v28 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v27 + 28))(*(_DWORD *)(*(_DWORD *)v27 + 28), v27, &v28);
  if ( v3 < 0 )
  {
    v12 = 227;
    goto LABEL_29;
  }
  if ( !v28 )
  {
    v3 = -2147467259;
    goto LABEL_17;
  }
  v25 = 0;
  LOBYTE(v31) = 4;
  v7 = v27;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 24))(*(_DWORD *)(*(_DWORD *)v7 + 24), v7, &v25);
  if ( v3 < 0 )
  {
    v13 = 231;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v3,
      v16,
      v18,
      v19);
    goto LABEL_16;
  }
  v8 = v25;
  if ( !v25 )
  {
    v3 = -2147467261;
    v13 = 232;
    goto LABEL_33;
  }
  v26 = 0;
  LOBYTE(v31) = 5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 24))(*(_DWORD *)(*(_DWORD *)v8 + 24), v8, &v26);
  if ( v3 < 0 )
  {
    v14 = 235;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      v14,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v3,
      v16,
      v18,
      v19);
    goto LABEL_15;
  }
  if ( !v26 )
  {
    v3 = -2147467261;
    v14 = 236;
    goto LABEL_37;
  }
  v3 = (*(int (__thiscall **)(_DWORD, int, _WORD *))(*(_DWORD *)v26 + 28))(*(_DWORD *)(*(_DWORD *)v26 + 28), v26, v20);
  if ( v3 < 0 )
  {
    v14 = 239;
    goto LABEL_37;
  }
  v3 = 0;
  *v21 = v20[0];
  *(_DWORD *)v22 = v20[1];
LABEL_15:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
LABEL_17:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
LABEL_18:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
LABEL_19:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  return v3;
}
