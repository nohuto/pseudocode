/*
 * XREFs of sub_1803B0240 @ 0x1803B0240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B00A0 @ 0x1803B00A0 (sub_1803B00A0.c)
 */

__int64 __fastcall sub_1803B0240(__int64 a1, IPropertyBag *a2)
{
  int Str; // edi
  __int64 v5; // rcx
  _DWORD *v6; // rax
  _DWORD *v7; // rax
  int v8; // ecx
  int v9; // r9d
  BSTR bstrString; // [rsp+40h] [rbp-19h] BYREF
  BSTR v12; // [rsp+48h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-9h] BYREF
  GUID value; // [rsp+68h] [rbp+Fh] BYREF
  char v15[32]; // [rsp+78h] [rbp+1Fh] BYREF

  sub_1803B00A0(a1);
  Str = PSPropertyBag_ReadGUID(a2, L"CLSID", &value);
  if ( Str >= 0 )
  {
    Str = sub_180098EA4(
            &value,
            0LL,
            0x401u,
            1,
            *(_DWORD *)(a1 + 56) != 0 ? 2 : 0,
            (IID *)&stru_180622280,
            (LPVOID *)(a1 + 32));
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadBSTR(a2, L"method", &bstrString);
      if ( Str >= 0 )
      {
        v5 = *(_QWORD *)(a1 + 32);
        v12 = bstrString;
        Str = (*(__int64 (__fastcall **)(__int64, const IID *, BSTR *, __int64, _DWORD, __int64))(*(_QWORD *)v5 + 40LL))(
                v5,
                &stru_180625EE0,
                &v12,
                1LL,
                0,
                a1 + 48);
        SysFreeString(bstrString);
        if ( Str >= 0 )
        {
          v6 = sub_1800C51B0(24, 4);
          *(_QWORD *)(a1 + 88) = v6;
          if ( v6 )
          {
            while ( 1 )
            {
              v7 = *(_DWORD **)(a1 + 88);
              v8 = v7 ? *v7 : 0;
              if ( v8 >= 1000 )
                break;
              v9 = v7 ? *v7 : 0;
              sub_180093F10(v15, 16LL, (const char *)L"param%d", (unsigned int)(v9 + 1));
              memset(&pvarg, 0, sizeof(pvarg));
              pvarg.vt = 8;
              if ( ((int (__fastcall *)(IPropertyBag *, char *, VARIANTARG *, _QWORD))a2->lpVtbl[1].QueryInterface)(
                     a2,
                     v15,
                     &pvarg,
                     0LL) < 0 )
                break;
              if ( (int)sub_180043CB0(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, &pvarg) < 0 )
              {
                VariantClear(&pvarg);
                goto LABEL_16;
              }
            }
          }
          else
          {
LABEL_16:
            Str = -2147024882;
          }
          if ( Str >= 0 )
          {
            Str = PSPropertyBag_ReadStr(a2, L"command", (LPWSTR)(a1 + 96), 260);
            if ( Str >= 0 )
            {
              Str = SHLoadIndirectString((PCWSTR)(a1 + 96), (PWSTR)(a1 + 96), 0x104u, 0LL);
              if ( Str >= 0 && PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)(a1 + 40)) >= 0 )
              {
                PSPropertyBag_ReadStr(a2, L"propertiestext", (LPWSTR)(a1 + 616), 260);
                SHLoadIndirectString((PCWSTR)(a1 + 616), (PWSTR)(a1 + 616), 0x104u, 0LL);
              }
            }
          }
        }
      }
    }
  }
  *(_DWORD *)(a1 + 52) = Str >= 0;
  return (unsigned int)Str;
}
