/*
 * XREFs of ?RefreshSettings@CListViewHost@@UAGJXZ @ 0x699125B0
 * Callers:
 *     ?_ApplySettings@CDefView@@AAEXHH@Z @ 0x6991135D (-_ApplySettings@CDefView@@AAEXHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AAEJ_N@Z @ 0x6996C29D (-SetIconsOnlyPerWorkArea@CListViewHost@@AAEJ_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall CListViewHost::RefreshSettings(IUnknown **this)
{
  int v1; // ecx
  unsigned int v2; // eax
  bool v3; // zf
  unsigned int v4; // eax
  void *v6; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-38h]
  int *v9; // [esp+4h] [ebp-34h]
  int v10; // [esp+8h] [ebp-30h]
  unsigned __int16 v11[2]; // [esp+Ch] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-28h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [esp+14h] [ebp-24h] BYREF

  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &_GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 16))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 16),
      ppvOut,
      (char *)this + 428);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  SHGetSetSettings(&v13, 0x1000008u, 0);
  if ( (*((_BYTE *)&v13 + 28) & 0x10) == 0 || ((_BYTE)this[107] & 2) != 0 )
    v1 = 0;
  else
    v1 = 8;
  v2 = v1 | (unsigned int)this[114] & 0xFFFFFFF7;
  v3 = ((_BYTE)this[144] & 0x20) == 0;
  this[114] = (IUnknown *)v2;
  if ( v3 )
  {
    *(_DWORD *)v11 = 0;
    SHRegGetBOOLWithREGSAM((HKEY)&stru_69840EA8, 0, v11, v8, v9);
    v4 = (unsigned int)this[114] ^ ((unsigned int)this[114] ^ (4 * *(_DWORD *)v11)) & 4;
  }
  else
  {
    v4 = v2 & 0xFFFFFFFB;
  }
  this[114] = (IUnknown *)v4;
  if ( !this[125] )
    return 0;
  v6 = (void *)CListViewHost::SetIconsOnlyPerWorkArea((CListViewHost *)(this - 9), (v4 & 8) != 0);
  v7 = v6;
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
    v6,
    v8,
    (const char *)v9,
    v10);
  return v7;
}
