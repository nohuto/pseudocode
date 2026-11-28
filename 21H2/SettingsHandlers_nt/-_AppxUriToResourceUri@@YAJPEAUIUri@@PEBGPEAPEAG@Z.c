/*
 * XREFs of ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x180203758
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x1802039F0 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005BA34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     CoTaskMemFree_0 @ 0x18022847F (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _AppxUriToResourceUri(struct IUri *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v5; // ebx
  IMalloc *v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  void *v9; // rdi
  __int64 v10; // rcx
  USHORT v11; // dx
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IUri *, GUID *, __int64 *))a1->QueryInterface)(
         a1,
         &GUID_e982ce48_0b96_440c_bc37_0c869b27a29e,
         &v13);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, 0LL, 0LL, &v16);
    if ( v5 < 0 )
    {
LABEL_29:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      return (unsigned int)v5;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v16 + 176LL))(v16, L"ms-resource");
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v16 + 136LL))(v16, a2);
      if ( v5 < 0 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
          goto LABEL_28;
        v11 = 17;
        goto LABEL_27;
      }
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))(*(_QWORD *)v16 + 88LL))(v16, &v15, &v14);
      if ( v5 >= 0 )
      {
        pv = 0LL;
        v7 = v15 + 6LL;
        if ( is_mul_ok(v7, 2uLL) )
        {
          v5 = CTCoAllocPolicy::Alloc(v6, 1, 2 * v7, &pv);
          if ( v5 >= 0 )
          {
            v8 = v7;
            v9 = pv;
            v5 = StringCchPrintfW((wchar_t *)pv, v8, L"%s%s", L"Files", v14);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v16 + 152LL))(v16, v9);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v16 + 24LL))(
                       v16,
                       0LL,
                       0LL,
                       &pv);
                if ( v5 < 0 )
                {
                  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                    && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
                  {
                    WPP_SF_d(
                      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                      0xFu,
                      &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                      v5);
                  }
                }
                else
                {
                  v5 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **))(*(_QWORD *)pv + 56LL))(pv, a3);
                  if ( v5 < 0
                    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                    && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
                  {
                    WPP_SF_d(
                      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                      0xEu,
                      &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                      v5);
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                }
              }
            }
            CoTaskMemFree_0(v9);
          }
        }
        else
        {
          v5 = -2147024362;
        }
        goto LABEL_28;
      }
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        v11 = 16;
LABEL_27:
        WPP_SF_d(*(_QWORD *)(v10 + 16), v11, &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids, v5);
      }
    }
LABEL_28:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    goto LABEL_29;
  }
  return (unsigned int)v5;
}
