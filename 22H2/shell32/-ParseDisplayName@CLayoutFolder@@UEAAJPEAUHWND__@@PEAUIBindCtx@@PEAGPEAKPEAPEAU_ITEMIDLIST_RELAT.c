/*
 * XREFs of ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18031A030
 * Callers:
 *     <none>
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180041D2C (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     Pidl_Set @ 0x1800C56A0 (Pidl_Set.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800EE7C4 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180318A40 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180319080 (-GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CleanupName@@YAJPEBGPEAPEAG1@Z @ 0x18031ABA4 (-_CleanupName@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18031B034 (-_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x18031B0B8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::ParseDisplayName(
        CLayoutFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CLayoutFolder *v8; // rsi
  int Segment; // ebx
  _WORD *v10; // r12
  int v11; // r14d
  int v12; // r13d
  struct _DPA *v13; // rcx
  int v14; // eax
  __int64 *Ptr; // rax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, struct _ITEMID_CHILD *, __int64 *); // rdi
  struct _ITEMID_CHILD *v18; // rbx
  int v19; // edi
  __int64 (__fastcall *v20)(unsigned __int16 *, struct _ITEMID_CHILD *, VARIANT *); // rdi
  struct _ITEMID_CHILD *v21; // rbx
  struct IBindCtx *v22; // rdi
  unsigned __int16 *v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v27; // [rsp+60h] [rbp-A0h] BYREF
  struct IBindCtx *v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMID_CHILD *v31; // [rsp+80h] [rbp-80h] BYREF
  VARIANT varIn; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszBuf[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStr2[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  v28 = a3;
  v8 = this;
  *a6 = 0LL;
  Segment = CLayoutFolder::_EnsureChildren((CLayoutFolder *)((char *)this - 40));
  if ( Segment >= 0 )
  {
    Segment = _CleanupName(a4, (unsigned __int16 **)&pv, &v27);
    if ( Segment >= 0 )
    {
      v10 = pv;
      v26 = (unsigned __int16 *)pv;
      v11 = -1;
      memset_0(pszStr2, 0, 0x208uLL);
      if ( v10 && *v10 )
      {
        Segment = NextSegment((char **)&v26, (char *)pszStr2, 260LL, 1);
        v10 = v26;
      }
      else if ( v27 )
      {
        v11 = -2;
      }
      if ( Segment >= 0 )
      {
        v12 = 0;
        while ( v11 == -1 )
        {
          v13 = (struct _DPA *)*((_QWORD *)v8 + 7);
          if ( v13 )
            v14 = *(_DWORD *)v13;
          else
            v14 = 0;
          if ( v12 >= v14 )
            goto LABEL_26;
          Ptr = (__int64 *)g_pfn_DPA_GetPtr(v13, v12);
          v16 = *Ptr;
          v17 = *(__int64 (__fastcall **)(__int64, struct _ITEMID_CHILD *, __int64 *))(*(_QWORD *)*Ptr + 296LL);
          v18 = (struct _ITEMID_CHILD *)SysAllocString(L"properties");
          v31 = v18;
          v19 = v17(v16, v18, &v29);
          SysFreeString((BSTR)v18);
          if ( !v19 )
          {
            v19 = (**(__int64 (__fastcall ***)(__int64, GUID *, unsigned __int16 **))v29)(
                    v29,
                    &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                    &v26);
            if ( v19 >= 0 )
            {
              memset(&varIn, 0, sizeof(varIn));
              v20 = *(__int64 (__fastcall **)(unsigned __int16 *, struct _ITEMID_CHILD *, VARIANT *))(*(_QWORD *)v26 + 352LL);
              v21 = (struct _ITEMID_CHILD *)SysAllocString(L"canonicalname");
              v31 = v21;
              v19 = v20(v26, v21, &varIn);
              SysFreeString((BSTR)v21);
              if ( !v19 )
              {
                if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, pszStr2) )
                  v11 = v12;
                VariantClear(&varIn);
              }
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v26 + 16LL))(v26);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          ++v12;
          v8 = this;
          if ( v19 < 0 )
          {
            if ( v11 == -1 )
            {
LABEL_26:
              Segment = -2147024894;
              goto LABEL_28;
            }
            break;
          }
        }
        Segment = CLayoutFolder::_CreateItem((CLayoutFolder *)((char *)v8 - 40), v11, v27, a6);
LABEL_28:
        if ( Segment >= 0 )
        {
          if ( v10 && *v10 )
          {
            v22 = v28;
            Segment = CLayoutFolder::BindToObject(
                        v8,
                        (const ITEMIDLIST *)*a6,
                        v28,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&v27);
            if ( Segment < 0 )
              goto LABEL_35;
            Segment = (*(__int64 (__fastcall **)(unsigned __int16 *, HWND, struct IBindCtx *, _WORD *, _QWORD, struct IBindCtx **, unsigned int *))(*(_QWORD *)v27 + 24LL))(
                        v27,
                        a2,
                        v22,
                        v10,
                        0LL,
                        &v28,
                        a7);
            if ( Segment >= 0 )
              Segment = _ILCombineAndFree(*a6, (struct _ITEMIDLIST_RELATIVE *)v28, a6);
            (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( Segment < 0 )
LABEL_35:
              Pidl_Set((volatile __int64 *)a6, 0LL);
          }
          else if ( a7 && *a7 && *a6 )
          {
            CLayoutFolder::GetAttributesOf(v8, 1LL, &v31, a7);
          }
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)Segment;
}
