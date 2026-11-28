/*
 * XREFs of ?ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B14770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?NextSegment@@YGJPAPBGPAGIH@Z @ 0x6995F740 (-NextSegment@@YGJPAPBGPAGIH@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?BindToObject@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B135C0 (-BindToObject@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetAttributesOf@CLayoutFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B13AD0 (-GetAttributesOf@CLayoutFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?_CleanupName@@YGJPBGPAPAG1@Z @ 0x69B1519A (-_CleanupName@@YGJPBGPAPAG1@Z.c)
 *     ?_CreateItem@CLayoutFolder@@AAEJHPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B15525 (-_CreateItem@CLayoutFolder@@AAEJHPBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AAEJXZ @ 0x69B15597 (-_EnsureChildren@CLayoutFolder@@AAEJXZ.c)
 */

int __stdcall CLayoutFolder::ParseDisplayName(
        CLayoutFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int Segment; // edi
  int v8; // esi
  int v9; // edx
  char *v10; // eax
  struct _DPA *v11; // ecx
  int *Ptr; // eax
  int v13; // edi
  int (__thiscall *v14)(_DWORD, int, struct _ITEMID_CHILD *, void **); // ebx
  struct _ITEMID_CHILD *v15; // esi
  int v16; // eax
  int v17; // edi
  int (__thiscall *v18)(_DWORD, void *, struct _ITEMID_CHILD *, VARIANT *); // edi
  struct _ITEMID_CHILD *v19; // esi
  int v20; // eax
  const struct _ITEMIDLIST_RELATIVE **v21; // ebx
  size_t v23; // [esp-4h] [ebp-374h]
  INT_PTR v24; // [esp-4h] [ebp-374h]
  unsigned __int16 **v25; // [esp+0h] [ebp-370h]
  unsigned __int16 **v26; // [esp+4h] [ebp-36Ch]
  struct _ITEMIDLIST_RELATIVE **v27; // [esp+4h] [ebp-36Ch]
  _WORD *v28; // [esp+24h] [ebp-34Ch]
  int v29; // [esp+28h] [ebp-348h]
  char *v30; // [esp+2Ch] [ebp-344h] BYREF
  struct _ITEMID_CHILD *v31; // [esp+30h] [ebp-340h] BYREF
  LPVOID pv; // [esp+34h] [ebp-33Ch]
  void *v33; // [esp+38h] [ebp-338h] BYREF
  CLayoutFolder *v34; // [esp+3Ch] [ebp-334h] BYREF
  void *v35; // [esp+40h] [ebp-330h] BYREF
  unsigned __int16 *v36; // [esp+44h] [ebp-32Ch] BYREF
  VARIANT varIn; // [esp+48h] [ebp-328h] BYREF
  WCHAR pszStr2[260]; // [esp+58h] [ebp-318h] BYREF
  WCHAR pszBuf[134]; // [esp+260h] [ebp-110h] BYREF
  int v40; // [esp+36Ch] [ebp-4h]

  *a6 = 0;
  v34 = (CLayoutFolder *)((char *)this - 20);
  Segment = CLayoutFolder::_EnsureChildren((CLayoutFolder *)((char *)this - 20));
  if ( Segment >= 0 )
  {
    Segment = _CleanupName((const unsigned __int16 *)&v36, v25, v26);
    if ( Segment >= 0 )
    {
      LODWORD(v23) = 520;
      v8 = -1;
      v28 = pv;
      v30 = (char *)pv;
      v29 = -1;
      memset(pszStr2, 0, v23);
      if ( pv && *(_WORD *)pv )
      {
        Segment = NextSegment(
                    (char *)pszStr2,
                    (PCWSTR *)&v30,
                    (const unsigned __int16 *)0xFFFFFFFF,
                    (const unsigned __int16 **)0x104,
                    (unsigned __int16 *)1,
                    HIDWORD(v24),
                    (int)v27);
        v28 = v30;
      }
      else if ( v36 )
      {
        v8 = -2;
        v29 = -2;
      }
      if ( Segment >= 0 )
      {
        v9 = 0;
        v10 = 0;
        v30 = 0;
        while ( v8 == -1 )
        {
          v11 = (struct _DPA *)*((_DWORD *)this + 7);
          if ( v11 )
            v9 = *(_DWORD *)v11;
          if ( (int)v10 >= v9 )
            goto LABEL_25;
          LODWORD(v24) = v10;
          Ptr = (int *)g_pfn_DPA_GetPtr(v11, v24);
          v13 = *Ptr;
          v14 = *(int (__thiscall **)(_DWORD, int, struct _ITEMID_CHILD *, void **))(*(_DWORD *)*Ptr + 148);
          v15 = (struct _ITEMID_CHILD *)SysAllocString(L"properties");
          v31 = v15;
          v40 = 0;
          v16 = v14(v14, v13, v15, &v33);
          v40 = -1;
          v17 = v16;
          SysFreeString((BSTR)v15);
          if ( !v17 )
          {
            v17 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v33)(
                    **(_DWORD **)v33,
                    v33,
                    &_GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                    &v35);
            if ( v17 >= 0 )
            {
              memset(&varIn, 0, sizeof(varIn));
              v18 = *(int (__thiscall **)(_DWORD, void *, struct _ITEMID_CHILD *, VARIANT *))(*(_DWORD *)v35 + 176);
              v19 = (struct _ITEMID_CHILD *)SysAllocString(L"canonicalname");
              v31 = v19;
              v40 = 1;
              v20 = v18(v18, v35, v19, &varIn);
              v40 = -1;
              v17 = v20;
              SysFreeString((BSTR)v19);
              if ( !v17 )
              {
                if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, pszStr2) )
                  v29 = (int)v30;
                VariantClear(&varIn);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35 + 8))(*(_DWORD *)(*(_DWORD *)v35 + 8), v35);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
          }
          v8 = v29;
          v10 = ++v30;
          v9 = 0;
          if ( v17 < 0 )
          {
            if ( v29 == -1 )
            {
LABEL_25:
              v21 = a6;
              Segment = -2147024894;
              goto LABEL_27;
            }
            break;
          }
        }
        v21 = a6;
        Segment = CLayoutFolder::_CreateItem(v34, v8, v36, a6);
LABEL_27:
        if ( Segment >= 0 )
        {
          if ( v28 && *v28 )
          {
            Segment = CLayoutFolder::BindToObject(
                        this,
                        *v21,
                        a3,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&v36);
            if ( Segment < 0 )
              goto LABEL_34;
            Segment = (*(int (__thiscall **)(_DWORD, unsigned __int16 *, HWND, struct IBindCtx *, _WORD *, _DWORD, CLayoutFolder **, unsigned int *))(*(_DWORD *)v36 + 12))(
                        *(_DWORD *)(*(_DWORD *)v36 + 12),
                        v36,
                        a2,
                        a3,
                        v28,
                        0,
                        &v34,
                        a7);
            if ( Segment >= 0 )
              Segment = _ILCombineAndFree(
                          (ITEMIDLIST *)v34,
                          (ITEMIDLIST *)*v21,
                          (struct _ITEMIDLIST_RELATIVE *)v21,
                          (struct _ITEMIDLIST_RELATIVE *)HIDWORD(v24),
                          v27);
            (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v36 + 8))(
              *(_DWORD *)(*(_DWORD *)v36 + 8),
              v36);
            if ( Segment < 0 )
LABEL_34:
              Pidl_Set((volatile __int32 *)v21, 0);
          }
          else if ( a7 && *a7 && *v21 )
          {
            CLayoutFolder::GetAttributesOf(this, 1u, &v31, a7);
          }
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return Segment;
}
