/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UAGJPAUIInfoBarMessage@@@Z @ 0x69BF2830
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?SetInfoBarMessage@CInfoBar@@QAEJPAUIInfoBarMessage@@@Z @ 0x69BF2BD3 (-SetInfoBarMessage@CInfoBar@@QAEJPAUIInfoBarMessage@@@Z.c)
 */

int __stdcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, struct IInfoBarMessage *a2)
{
  int v2; // eax
  CInfoBarHostModuleInner *v3; // edi
  int v4; // ecx
  int v5; // ebx
  CInfoBar *v6; // esi
  int *Children; // eax
  int v8; // ecx
  unsigned int v9; // edx
  _DWORD *v10; // eax
  unsigned int v11; // ebx
  _DWORD *v12; // esi
  int v13; // eax
  struct DirectUI::Element *v14; // edi
  CInfoBar *v15; // esi
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // eax
  size_t v19; // [esp-4h] [ebp-5Ch]
  DirectUI::DUIXmlParser *v20; // [esp+10h] [ebp-48h] BYREF
  _DWORD *v21; // [esp+14h] [ebp-44h]
  int v22; // [esp+18h] [ebp-40h]
  int v23; // [esp+1Ch] [ebp-3Ch]
  CInfoBarHostModuleInner *v24; // [esp+20h] [ebp-38h]
  struct IInfoBarMessage *v25; // [esp+24h] [ebp-34h]
  CInfoBar *v26; // [esp+28h] [ebp-30h] BYREF
  DirectUI::Value *v27; // [esp+2Ch] [ebp-2Ch] BYREF
  int v28; // [esp+30h] [ebp-28h] BYREF
  _BYTE Buf2[16]; // [esp+34h] [ebp-24h] BYREF
  _DWORD Buf1[4]; // [esp+44h] [ebp-14h] BYREF

  v2 = *(_DWORD *)a2;
  v3 = this;
  v25 = a2;
  v24 = this;
  v5 = (*(int (__thiscall **)(_DWORD, struct IInfoBarMessage *, _BYTE *, int *))(v2 + 12))(
         *(_DWORD *)(v2 + 12),
         a2,
         Buf2,
         &v28);
  v23 = v5;
  if ( v5 < 0 )
    return v5;
  v6 = (CInfoBar *)1;
  v26 = (CInfoBar *)1;
  if ( v28 )
    goto LABEL_11;
  Children = (int *)DirectUI::Element::GetChildren(&v27);
  if ( !Children )
    goto LABEL_11;
  v8 = *Children;
  v9 = 0;
  v10 = Children + 1;
  v20 = 0;
  v22 = v8;
  v21 = v10;
  v11 = v8 & 0xFFFFFFF;
  do
  {
    if ( v9 >= v11 )
      break;
    if ( (v8 & 0x10000000) != 0 )
      v10 = (_DWORD *)*v10;
    v12 = (_DWORD *)(v10[v9] + 132);
    LODWORD(v19) = 16;
    Buf1[0] = *v12++;
    Buf1[1] = *v12++;
    Buf1[2] = *v12;
    Buf1[3] = v12[1];
    v13 = memcmp(Buf1, Buf2, v19);
    v8 = v22;
    v9 = (unsigned int)v20 + 1;
    v6 = v13 != 0 ? v26 : 0;
    v20 = (DirectUI::DUIXmlParser *)((char *)v20 + 1);
    v10 = v21;
    v26 = v6;
  }
  while ( v6 );
  DirectUI::Value::Release(v27);
  v5 = v23;
  if ( v6 )
  {
    v3 = v24;
LABEL_11:
    v26 = 0;
    v5 = DUI_CreateParserFromResource(g_hinst, 50, 1, v4, 0, &v20);
    v14 = (CInfoBarHostModuleInner *)((char *)v3 - 144);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::DUIXmlParser::CreateElement(v20, L"InfoBar", 0, v14, 0, &v26);
      DirectUI::DUIXmlParser::Destroy(v20);
      if ( v5 >= 0 )
      {
        v15 = v26;
        v5 = CInfoBar::SetInfoBarMessage(v26, v25);
        if ( v5 >= 0 )
        {
          DirectUI::Element::Add(v14, v15);
          v16 = StrToID(L"InfoBarRoot");
          Descendent = DirectUI::Element::FindDescendent(v15, v16);
          DirectUI::Element::RemoveLocalValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
        }
      }
    }
  }
  return v5;
}
