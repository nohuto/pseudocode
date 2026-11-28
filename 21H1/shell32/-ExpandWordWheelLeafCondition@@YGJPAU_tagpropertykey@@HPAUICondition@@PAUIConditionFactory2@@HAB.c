/*
 * XREFs of ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974
 * Callers:
 *     _ExpandWordWheelCondition@28 @ 0x69CC29DB (_ExpandWordWheelCondition@28.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21530 (-SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_G.c)
 *     ?SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3PAUIRichChunk@@44PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A215D0 (-SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PB.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _SHGetComparisonInfoEx@36 @ 0x69AF1A4A (_SHGetComparisonInfoEx@36.c)
 *     ?GetCorrespondingGenericKey@@YGHPAUIPropertyDescription@@PAU_tagpropertykey@@@Z @ 0x69CC1E18 (-GetCorrespondingGenericKey@@YGHPAUIPropertyDescription@@PAU_tagpropertykey@@@Z.c)
 *     ?IsGenericKey@@YGHABU_tagpropertykey@@PAU1@@Z @ 0x69CC22BD (-IsGenericKey@@YGHABU_tagpropertykey@@PAU1@@Z.c)
 *     ?_GetWholePropertyCondition@@YGJPAUICondition@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69CC2602 (-_GetWholePropertyCondition@@YGJPAUICondition@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge ExpandWordWheelLeafCondition@<eax>(
        int a1@<edx>,
        PROPERTYKEY *a2@<ecx>,
        struct _tagpropertykey *a3,
        struct IConditionFactory2 *a4,
        struct ICondition *a5,
        struct IConditionFactory2 *a6,
        struct IEnumUnknown *a7,
        const struct _GUID *a8,
        void **a9)
{
  struct IConditionFactory2 *v9; // esi
  int v10; // edi
  PROPERTYKEY *v11; // ecx
  int v12; // ebx
  char *v13; // eax
  HRESULT WholePropertyCondition; // edi
  int v15; // esi
  struct IConditionFactory2 *v16; // edi
  size_t v18; // [esp-4h] [ebp-A8h]
  enum tagCONDITION_OPERATION *v19; // [esp+0h] [ebp-A4h]
  const struct _tagpropertykey *v20; // [esp+0h] [ebp-A4h]
  const struct _GUID *v21; // [esp+0h] [ebp-A4h]
  struct tagPROPVARIANT *v22; // [esp+4h] [ebp-A0h]
  struct _tagpropertykey *v23; // [esp+4h] [ebp-A0h]
  void **v24; // [esp+4h] [ebp-A0h]
  void **v25; // [esp+4h] [ebp-A0h]
  void *ppv; // [esp+1Ch] [ebp-88h] BYREF
  struct IRichChunk *v28; // [esp+20h] [ebp-84h] BYREF
  struct IRichChunk *v29; // [esp+24h] [ebp-80h] BYREF
  struct IRichChunk *v30; // [esp+28h] [ebp-7Ch] BYREF
  unsigned __int16 *v31; // [esp+2Ch] [ebp-78h] BYREF
  LPVOID pv; // [esp+30h] [ebp-74h] BYREF
  IUnknown *ppunk; // [esp+34h] [ebp-70h] BYREF
  void *v34; // [esp+38h] [ebp-6Ch] BYREF
  struct IEnumUnknown v35; // [esp+3Ch] [ebp-68h] BYREF
  struct IObjectArray *v36; // [esp+40h] [ebp-64h] BYREF
  IUnknown *punk; // [esp+44h] [ebp-60h] BYREF
  PROPERTYKEY *propkey; // [esp+48h] [ebp-5Ch] BYREF
  _BYTE Buf1[16]; // [esp+4Ch] [ebp-58h] BYREF
  int v40; // [esp+5Ch] [ebp-48h]
  struct _tagpropertykey v41; // [esp+60h] [ebp-44h] BYREF
  _DWORD Buf2[5]; // [esp+74h] [ebp-30h] BYREF
  PROPVARIANT pvar; // [esp+88h] [ebp-1Ch] BYREF
  enum tagCONDITION_OPERATION v44; // [esp+98h] [ebp-Ch] BYREF

  v9 = a4;
  propkey = a2;
  v35.__vftable = 0;
  v10 = SHGetComparisonInfo(Buf2, a3, 0, 0, v19, v22);
  if ( v10 >= 0 )
  {
    if ( IsGenericKey(v20, v23) )
    {
      v10 = SHGetComparisonInfoEx(a3, 0, &v44, &pvar, &pv, (LPVOID *)&v31, &v30, &v29, &v28);
      if ( v10 >= 0 )
      {
        v10 = CEnumerableObjectCollection::CreateInstance(&v36, v21, v24);
        if ( v10 < 0 )
        {
LABEL_41:
          PropVariantClear(&pvar);
          CoTaskMemFree(pv);
          CoTaskMemFree(v31);
          SafeRelease<IBrowserProgressSessionProvider>((int *)&v30);
          SafeRelease<IBrowserProgressSessionProvider>((int *)&v29);
          SafeRelease<IBrowserProgressSessionProvider>((int *)&v28);
          goto LABEL_45;
        }
        v11 = propkey;
        v12 = 0;
        v13 = 0;
        v34 = 0;
        do
        {
          if ( (int)v13 >= a1 )
            break;
          WholePropertyCondition = PSGetPropertyDescription(v11, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
          if ( WholePropertyCondition >= 0 )
          {
            if ( GetCorrespondingGenericKey((struct IPropertyDescription *)HIDWORD(v18), (struct _tagpropertykey *)v25) )
            {
              if ( v40 == Buf2[4] )
              {
                LODWORD(v18) = 16;
                if ( !memcmp(Buf1, Buf2, v18) )
                {
                  WholePropertyCondition = SHCreateLeafConditionEx(
                                             propkey,
                                             v44,
                                             &pvar,
                                             (const unsigned __int16 *)pv,
                                             v31,
                                             v30,
                                             v29,
                                             v28,
                                             v9,
                                             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                             (void **)&punk);
                  if ( WholePropertyCondition >= 0 )
                  {
                    ppunk = 0;
                    if ( a5 )
                      WholePropertyCondition = _GetWholePropertyCondition(
                                                 (struct ICondition *)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                                 (struct IConditionFactory2 *)&ppunk,
                                                 (const struct _GUID *)HIDWORD(v18),
                                                 v25);
                    else
                      IUnknown_Set(&ppunk, punk);
                    if ( WholePropertyCondition >= 0 )
                    {
                      WholePropertyCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, IUnknown *))v36->lpVtbl[1].QueryInterface)(
                                                 v36->lpVtbl[1].QueryInterface,
                                                 v36,
                                                 ppunk);
                      if ( WholePropertyCondition >= 0 )
                        ++v12;
                      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(
                        ppunk->Release,
                        ppunk);
                    }
                    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                      punk->Release,
                      punk);
                  }
                }
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            v9 = a4;
          }
          v13 = (char *)v34 + 1;
          v11 = propkey + 1;
          v34 = (char *)v34 + 1;
          ++propkey;
        }
        while ( WholePropertyCondition >= 0 );
        if ( v12 )
        {
          v16 = a4;
        }
        else
        {
          if ( !v41.pid && (LODWORD(v18) = 16, !memcmp(&v41, &PKEY_Null, v18))
            || (v15 = SHCreateLeafConditionEx(
                        &v41,
                        v44,
                        &pvar,
                        (const unsigned __int16 *)pv,
                        v31,
                        v30,
                        v29,
                        v28,
                        v9,
                        &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (void **)&punk),
                v15 < 0) )
          {
            v16 = a4;
            goto LABEL_39;
          }
          propkey = 0;
          if ( a5 )
          {
            v16 = a4;
            v15 = _GetWholePropertyCondition(
                    (struct ICondition *)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (struct IConditionFactory2 *)&propkey,
                    (const struct _GUID *)HIDWORD(v18),
                    v25);
          }
          else
          {
            IUnknown_Set((IUnknown **)&propkey, punk);
            v16 = a4;
          }
          if ( v15 >= 0 )
          {
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, PROPERTYKEY *))v36->lpVtbl[1].QueryInterface)(
                   v36->lpVtbl[1].QueryInterface,
                   v36,
                   propkey) >= 0 )
              v12 = 1;
            (*(void (__thiscall **)(_DWORD, PROPERTYKEY *))(propkey->fmtid.Data1 + 8))(
              *(_DWORD *)(propkey->fmtid.Data1 + 8),
              propkey);
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
        if ( v12 == 1 )
        {
          v10 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, GUID *, void **))v36->lpVtbl->QueryInterface)(
                  v36->lpVtbl->QueryInterface,
                  v36,
                  &_GUID_00000100_0000_0000_c000_000000000046,
                  &v34);
          if ( v10 >= 0 )
          {
            v10 = SHNextObjectFromEnumUnknown((int)a6, (int)v34, &v35, (const struct _GUID *)HIDWORD(v18), v25);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v34 + 8))(*(_DWORD *)(*(_DWORD *)v34 + 8), v34);
          }
          goto LABEL_40;
        }
LABEL_39:
        v10 = SHCreateAndOrConditionEx(CT_OR_CONDITION, v36, v16, (const struct _GUID *)a6, (void **)&v35.__vftable);
LABEL_40:
        ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v36->lpVtbl->Release)(
          v36->lpVtbl->Release,
          v36);
        goto LABEL_41;
      }
    }
    else if ( a5 )
    {
      v10 = _GetWholePropertyCondition((struct ICondition *)a6, (struct IConditionFactory2 *)&v35, v21, v24);
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, struct _tagpropertykey *, struct IConditionFactory2 *, struct IEnumUnknown *))a3->fmtid.Data1)(
        *(_DWORD *)a3->fmtid.Data1,
        a3,
        a6,
        &v35);
    }
  }
LABEL_45:
  a7->__vftable = v35.__vftable;
  return v10;
}
