/*
 * XREFs of sub_1802F2F24 @ 0x1802F2F24
 * Callers:
 *     sub_1802F2060 @ 0x1802F2060 (sub_1802F2060.c)
 *     sub_1802F20B0 @ 0x1802F20B0 (sub_1802F20B0.c)
 * Callees:
 *     sub_180007F30 @ 0x180007F30 (sub_180007F30.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802F2978 @ 0x1802F2978 (sub_1802F2978.c)
 *     sub_18047D098 @ 0x18047D098 (sub_18047D098.c)
 */

__int64 __fastcall sub_1802F2F24(__int64 a1, __int64 a2, GUID *a3)
{
  GUID v3; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  signed int v8; // edi
  unsigned int v9; // r15d
  __int64 v10; // r13
  unsigned int v11; // r14d
  __int64 v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rdi
  void *v15; // rdx
  bool v16; // zf
  int active; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  unsigned int v20; // ecx
  int v21; // edx
  INT v22; // r10d
  __int64 v23; // rax
  __int64 v24; // rax
  __int128 v25; // xmm0
  __int64 v26; // rax
  INT *p_value; // rcx
  int v28; // eax
  unsigned int *v29; // r9
  int v30; // eax
  unsigned int v31; // ecx
  unsigned int *v32; // r8
  int v33; // eax
  __int64 v34; // r9
  __int64 *v35; // rbx
  __int64 *v36; // rcx
  __int64 v37; // rax
  int v40; // [rsp+38h] [rbp-C8h] BYREF
  int v41; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h] BYREF
  GUID pguid; // [rsp+50h] [rbp-B0h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v46; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v47; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v48[7]; // [rsp+98h] [rbp-68h] BYREF

  v3 = *a3;
  value = 0;
  v5 = *(_QWORD *)(a1 + 176);
  pguid = v3;
  if ( v5 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, VARIANT *, _QWORD))(*(_QWORD *)v5 + 24LL))(
           v5,
           L"RawDataFormat",
           &varIn,
           0LL) >= 0 )
    {
      VariantToGUID(&varIn, &pguid);
      VariantClear(&varIn);
    }
    v6 = *(_QWORD *)&pguid.Data1 - 0x11D30728B96B3CAELL;
    if ( *(_QWORD *)&pguid.Data1 == 0x11D30728B96B3CAELL )
      v6 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
    if ( !v6 )
    {
      PSPropertyBag_ReadInt(*(IPropertyBag **)(a1 + 176), L"Compression", &value);
      v7 = value;
      if ( value < 0 )
        v7 = 0;
      if ( v7 > 100 )
        v7 = 100;
      value = v7;
    }
  }
  v8 = sub_180007F30(a1 + 32, &pguid, &v46);
  if ( v8 >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 160);
    v10 = 0LL;
    v11 = 0;
    v12 = 0LL;
    if ( v9 > 1 && !(unsigned int)sub_18047D098(a1, &pguid) )
    {
      v11 = *(_DWORD *)(a1 + 164);
      v12 = 1LL;
      v9 = v11 + 1;
    }
    v13 = v11;
    do
    {
      if ( v13 >= v9 )
        break;
      v47 = 0;
      memset(v48, 0, sizeof(v48));
      v14 = *(_QWORD *)(a1 + 104);
      v15 = &unk_180617D00;
      v16 = *(_DWORD *)(a1 + 128) == 0;
      v41 = 0;
      if ( v16 )
        v15 = &unk_180617D10;
      active = GdipImageSelectActiveFrame(*(_QWORD *)(v14 + 8), v15, v13);
      if ( active )
        *(_DWORD *)(v14 + 16) = active;
      v18 = *(_QWORD *)(a1 + 112);
      if ( !v18 || v13 != *(_DWORD *)(a1 + 164) )
        v18 = *(_QWORD *)(a1 + 104);
      v19 = *(_QWORD *)&pguid.Data1 - 0x11D30728B96B3CB1LL;
      if ( *(_QWORD *)&pguid.Data1 == 0x11D30728B96B3CB1LL )
        v19 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
      if ( v19 || (int)sub_1802F2978(a1, 259LL, &varIn, 0x12u) < 0 )
        goto LABEL_42;
      switch ( varIn.uiVal )
      {
        case 1u:
          v41 = 6;
          break;
        case 2u:
        case 3u:
          v41 = 3;
          break;
        case 4u:
          v41 = 4;
          break;
        case 5u:
          v41 = 2;
          break;
        case 0x8005u:
          v41 = 5;
          break;
      }
      VariantClear(&varIn);
      if ( !v41 )
      {
LABEL_42:
        v20 = v47;
      }
      else
      {
        v48[2 * v47] = xmmword_180679978;
        DWORD1(v48[2 * v47 + 1]) = 4;
        LODWORD(v48[2 * v47 + 1]) = 1;
        *((_QWORD *)&v48[2 * v47 + 1] + 1) = &v41;
        v20 = ++v47;
      }
      if ( v13 == v11 )
      {
        v21 = 0;
        v22 = value;
        v40 = 0;
        if ( !*(_DWORD *)(a1 + 124) )
        {
          v23 = *(_QWORD *)(a1 + 144) - 0x11D30728B96B3CAELL;
          if ( *(_QWORD *)(a1 + 144) == 0x11D30728B96B3CAELL )
            v23 = *(_QWORD *)(a1 + 152) - 0x2EF31EF800007B9DLL;
          if ( !v23 )
          {
            v24 = *(_QWORD *)&pguid.Data1 - 0x11D30728B96B3CAELL;
            if ( *(_QWORD *)&pguid.Data1 == 0x11D30728B96B3CAELL )
              v24 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
            if ( !v24 && !value )
            {
              v18 = *(_QWORD *)(a1 + 104);
              switch ( *(_DWORD *)(a1 + 120) )
              {
                case 0x5A:
                  v21 = 13;
                  break;
                case 0xB4:
                  v21 = 14;
                  break;
                case 0x10E:
                  v21 = 15;
                  break;
                default:
LABEL_59:
                  v25 = xmmword_180679988;
                  v26 = v20;
                  p_value = &v40;
LABEL_65:
                  v48[2 * v26] = v25;
                  DWORD1(v48[2 * v47 + 1]) = 4;
                  LODWORD(v48[2 * v47 + 1]) = 1;
                  *((_QWORD *)&v48[2 * v47 + 1] + 1) = p_value;
                  v20 = ++v47;
                  goto LABEL_66;
              }
              v40 = v21;
              goto LABEL_59;
            }
          }
        }
        if ( *(_DWORD *)(a1 + 160) > 1u && !v12 )
        {
          v21 = 18;
          v40 = 18;
          v10 = v18;
          v48[2 * v20] = xmmword_180679998;
          DWORD1(v48[2 * v47 + 1]) = 4;
          LODWORD(v48[2 * v47 + 1]) = 1;
          *((_QWORD *)&v48[2 * v47 + 1] + 1) = &v40;
          v20 = ++v47;
        }
        if ( v22 > 0 )
        {
          v25 = xmmword_1806799A8;
          v26 = v20;
          p_value = &value;
          goto LABEL_65;
        }
LABEL_66:
        if ( v21 )
        {
          v28 = GdipRemovePropertyItem(*(_QWORD *)(v18 + 8), 274LL);
          if ( v28 )
            *(_DWORD *)(v18 + 16) = v28;
          v20 = v47;
        }
        v29 = &v47;
        if ( !v20 )
          v29 = 0LL;
        v30 = GdipSaveImageToStream(*(_QWORD *)(v18 + 8), a2, &v46, v29);
        if ( v30 )
          *(_DWORD *)(v18 + 16) = v30;
        else
          v30 = 0;
        v8 = v30 != 0 ? 0x80004005 : 0;
        goto LABEL_87;
      }
      v40 = 23;
      LODWORD(v43) = 19;
      v48[2 * v20] = xmmword_180679998;
      DWORD1(v48[2 * v47 + 1]) = 4;
      LODWORD(v48[2 * v47 + 1]) = 1;
      *((_QWORD *)&v48[2 * v47 + 1] + 1) = &v40;
      v31 = ++v47;
      if ( v13 == v9 - 1 )
      {
        v48[2 * v31] = xmmword_180679998;
        DWORD1(v48[2 * v47 + 1]) = 4;
        LODWORD(v48[2 * v47 + 1]) = 1;
        *((_QWORD *)&v48[2 * v47 + 1] + 1) = &v43;
        v31 = ++v47;
      }
      v32 = &v47;
      if ( !v31 )
        v32 = 0LL;
      if ( v18 )
      {
        v33 = GdipSaveAddImage(*(_QWORD *)(v10 + 8), *(_QWORD *)(v18 + 8), v32);
        if ( v33 )
          *(_DWORD *)(v10 + 16) = v33;
        else
          v33 = 0;
        v8 = 0;
        if ( !v33 )
          goto LABEL_87;
      }
      else
      {
        *(_DWORD *)(v10 + 16) = 2;
      }
      v8 = -2147467259;
LABEL_87:
      ++v13;
    }
    while ( v8 >= 0 );
  }
  v34 = *(_QWORD *)(a1 + 72);
  if ( v34 )
  {
    if ( *(_WORD *)(v34 + 40) )
    {
      v35 = (__int64 *)(v34 + 8);
      v36 = *(__int64 **)(v34 + 8);
      if ( v36 )
      {
        if ( *(_DWORD *)(v34 + 560) )
        {
          v37 = *v36;
          v43 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(v37 + 40))(v36, 0LL, 1LL, v34 + 32) >= 0 )
            sub_180034C40(v35);
        }
      }
    }
  }
  return (unsigned int)v8;
}
