/*
 * XREFs of sub_18046C2DC @ 0x18046C2DC
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801359E0 @ 0x1801359E0 (sub_1801359E0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180464360 @ 0x180464360 (sub_180464360.c)
 *     sub_18046A15C @ 0x18046A15C (sub_18046A15C.c)
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 *     sub_18046AB10 @ 0x18046AB10 (sub_18046AB10.c)
 *     sub_18046C888 @ 0x18046C888 (sub_18046C888.c)
 *     sub_18046D5D4 @ 0x18046D5D4 (sub_18046D5D4.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_18046C2DC(__int64 a1, unsigned int a2)
{
  char v4; // bp
  HRESULT v5; // ebx
  char v6; // si
  DWORD v7; // eax
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // r15d
  HRESULT v12; // eax
  __int64 v13; // rdx
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [rsp+20h] [rbp-68h] BYREF

  v4 = 0;
  v5 = 2555908;
LABEL_2:
  v6 = 0;
  while ( v5 == 2555908 || v4 )
  {
    v5 = *(_DWORD *)(a1 + 820);
    if ( v5 >= 0 )
    {
      pExtendedParameters.dwSize = 32;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)Concurrency::details::HardwareAffinity::ApplyTo;
      pExtendedParameters.pfCancel = 0LL;
      pExtendedParameters.pvCallbackContext = (PVOID)a1;
      v7 = sub_18046A15C(a1, a2);
      if ( v4 )
        v7 |= 0x4000u;
      v8 = *(const WCHAR **)(a1 + 272);
      v9 = *(const WCHAR **)(a1 + 216);
      pExtendedParameters.dwCopyFlags = v7;
      v10 = CopyFile2(v9, v8, &pExtendedParameters);
      v5 = v10;
      if ( v10 < 0 )
      {
        v5 = sub_18046D5D4(a1, (unsigned int)v10, a2);
        if ( v5 >= 0 )
          v5 = CopyFile2(*(PCWSTR *)(a1 + 216), *(PCWSTR *)(a1 + 272), &pExtendedParameters);
      }
      v4 = 0;
      if ( v6 && v5 >= 0 )
        goto LABEL_2;
      if ( v5 == -2147023661 )
      {
        v5 = *(_DWORD *)(a1 + 96);
      }
      else if ( v5 == -2147021846 )
      {
        if ( !*(_QWORD *)(a1 + 80) )
          sub_180547514(a1);
        sub_18046C888(a1);
        v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80));
        if ( v5 == -2147023673 )
        {
          sub_180464360(*(LPCWSTR *)(a1 + 272));
        }
        else
        {
          v4 = 1;
          v6 = 1;
        }
      }
      else if ( v5 < 0 )
      {
        v11 = v5;
        if ( v5 == -2147018896 )
          v6 = 1;
        if ( v6 && v5 != -2147024713 && sub_180464360(*(LPCWSTR *)(a1 + 272)) )
          v6 = 0;
        if ( ((*(_DWORD *)(a1 + 128) - 1) & 0xFFFFFFFD) != 0 )
          v12 = sub_18046A984(a1, v5, a2);
        else
          v12 = sub_18046AB10(a1, v5, a2, 0LL);
        v5 = v12;
        if ( v12 == 2555907 )
          v5 = v11;
      }
    }
  }
  if ( v5 >= 0 && !(unsigned int)SHCORE_190(&unk_1806256A0) )
    sub_1801359E0(a1, v13);
  return (unsigned int)v5;
}
