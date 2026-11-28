/*
 * XREFs of ?_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z @ 0x69BED9B3
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UAGJXZ @ 0x69BED1C0 (-Dispatch@CPreviewTitleAreaWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DecorateTypeValue@@YGJPAUIPropertyStore@@ABUtagPROPVARIANT@@PAU2@@Z @ 0x69BED10C (-DecorateTypeValue@@YGJPAUIPropertyStore@@ABUtagPROPVARIANT@@PAU2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IAEJPAVElement@DirectUI@@PBGPAVDUIXmlParser@3@@Z @ 0x69BED93C (-_AddSpacer@CPreviewTitleAreaWorkItem@@IAEJPAVElement@DirectUI@@PBGPAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEDB37 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXm.c)
 */

unsigned int __thiscall CPreviewTitleAreaWorkItem::_AddTitle(
        CPreviewTitleAreaWorkItem *this,
        bool a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct DirectUI::DUIXmlParser *a8)
{
  CPreviewTitleAreaWorkItem *v8; // edi
  unsigned int v9; // ebx
  int (__thiscall *v10)(_DWORD, _DWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *); // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, int, GUID *, int *); // ecx
  struct DirectUI::DUIXmlParser *v12; // esi
  const struct tagPROPVARIANT *v14; // [esp+0h] [ebp-74h]
  struct tagPROPVARIANT *v15; // [esp+4h] [ebp-70h]
  char v17; // [esp+20h] [ebp-54h]
  struct _tagpropertykey v18; // [esp+28h] [ebp-4Ch] BYREF
  _BYTE v19[4]; // [esp+3Ch] [ebp-38h] BYREF
  PROPVARIANT v20; // [esp+40h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+50h] [ebp-24h] BYREF
  int v22[4]; // [esp+60h] [ebp-14h] BYREF
  int v23; // [esp+70h] [ebp-4h]

  v8 = this;
  v17 = 0;
  v9 = a3;
  if ( !a2
    || a3 >= a4
    || (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *))(**((_DWORD **)this + 14) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 14) + 16),
         *((_DWORD *)this + 14),
         a3,
         &v18) < 0 )
  {
    v12 = a8;
LABEL_20:
    CPreviewTitleAreaWorkItem::_AddSpacer(this, *((struct DirectUI::Element **)v8 + 19), a7, v12);
    return v9;
  }
  v10 = *(int (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(**((_DWORD **)v8 + 12)
                                                                                               + 36);
  if ( v10(v10, *((_DWORD *)v8 + 12), &v18, &pvar, v19) < 0 )
  {
    v12 = a8;
  }
  else
  {
    if ( operator==(&v18, &PKEY_ItemTypeText) )
    {
      v22[0] = 0;
      v23 = 0;
      v11 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, int *))(**((_DWORD **)v8 + 23) + 16);
      if ( v11(v11, *((_DWORD *)v8 + 23), 96, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v22) >= 0 )
      {
        memset(&v20, 0, sizeof(v20));
        LOBYTE(v23) = 1;
        if ( DecorateTypeValue(&pvar, v22[0], (struct IPropertyStore *)&v20, v14, v15) >= 0
          && PropVariantClear(&pvar) >= 0
          && PropVariantClear(&pvar) >= 0 )
        {
          pvar = v20;
          v20.vt = 0;
        }
        LOBYTE(v23) = 0;
        PropVariantClear(&v20);
        v8 = this;
      }
      v23 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v22);
    }
    v12 = a8;
    if ( CPreviewTitleAreaWorkItem::_AddTitleRow(v8, &v18, &pvar, a5, a6, a8) >= 0 )
      v17 = 1;
    PropVariantClear(&pvar);
  }
  v9 = a3 + 1;
  if ( !v17 )
    goto LABEL_20;
  return v9;
}
