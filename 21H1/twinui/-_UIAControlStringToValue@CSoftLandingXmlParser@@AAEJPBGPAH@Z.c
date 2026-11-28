/*
 * XREFs of ?_UIAControlStringToValue@CSoftLandingXmlParser@@AAEJPBGPAH@Z @ 0x103A46F5
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z @ 0x103A3DB0 (-BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CSoftLandingXmlParser::_UIAControlStringToValue(CSoftLandingXmlParser *this, LPCWCH lpString2, int *a3)
{
  const WCHAR *v3; // eax
  int *v4; // esi
  int v5; // ebx
  _DWORD v7[78]; // [esp+10h] [ebp-140h] BYREF
  char v8; // [esp+148h] [ebp-8h] BYREF

  v3 = lpString2;
  v7[0] = 50000;
  v7[1] = L"Button";
  v7[2] = 50001;
  v7[3] = L"Calendar";
  v7[4] = 50002;
  v7[5] = L"CheckBox";
  v7[6] = 50003;
  v7[7] = L"ComboBox";
  v7[8] = 50025;
  v7[9] = L"Custom";
  v7[10] = 50028;
  v7[11] = L"DataGrid";
  v7[12] = 50029;
  v7[13] = L"DataItem";
  v7[14] = 50030;
  v7[15] = L"Document";
  v7[16] = 50004;
  v7[17] = L"Edit";
  v7[18] = 50026;
  v7[19] = L"Group";
  v7[20] = 50034;
  v7[21] = L"Header";
  v7[22] = 50035;
  v7[23] = L"HeaderItem";
  v7[24] = 50005;
  v7[25] = L"Hyperlink";
  v7[26] = 50006;
  v7[27] = &stru_10091D78;
  v7[28] = 50008;
  v7[29] = L"List";
  v7[30] = 50007;
  v7[31] = L"ListItem";
  v7[32] = 50009;
  v7[33] = L"Menu";
  v7[34] = 50010;
  v7[35] = L"MenuBar";
  v7[36] = 50011;
  v7[37] = L"MenuItem";
  v7[38] = 50033;
  v7[39] = L"Pane";
  v7[40] = 50012;
  v7[41] = L"ProgressBar";
  v7[42] = 50013;
  v7[43] = L"RadioButton";
  v7[44] = 50014;
  v7[45] = L"ScrollBar";
  v7[46] = 50038;
  v7[47] = L"Separator";
  v7[48] = 50015;
  v7[49] = L"Slider";
  v7[50] = 50016;
  v7[51] = L"Spinner";
  v7[52] = 50031;
  v7[53] = L"SplitButton";
  v7[54] = 50017;
  v7[55] = L"StatusBar";
  v7[56] = 50018;
  v7[57] = L"Tab";
  v7[58] = 50019;
  v7[59] = L"TabItem";
  v7[60] = 50036;
  v7[61] = L"Table";
  v7[62] = 50020;
  v7[63] = L"Text";
  v7[64] = 50027;
  v7[65] = L"Thumb";
  v7[66] = 50037;
  v7[67] = L"TitleBar";
  v7[68] = 50021;
  v7[69] = L"ToolBar";
  v7[70] = 50022;
  v7[71] = L"ToolTip";
  v7[72] = 50023;
  v7[73] = L"Tree";
  v7[74] = 50024;
  v7[75] = L"TreeItem";
  v4 = v7;
  v7[76] = 50032;
  v7[77] = L"Window";
  while ( 1 )
  {
    v5 = *v4;
    if ( CompareStringOrdinal((LPCWCH)v4[1], -1, v3, -1, 1) == 2 )
      break;
    v4 += 2;
    v3 = lpString2;
    if ( v4 == (int *)&v8 )
      return -2147024846;
  }
  *a3 = v5;
  return 0;
}
