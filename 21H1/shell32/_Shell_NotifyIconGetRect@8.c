/*
 * XREFs of _Shell_NotifyIconGetRect@8 @ 0x69977940
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

HRESULT __stdcall Shell_NotifyIconGetRect(const NOTIFYICONIDENTIFIER *identifier, RECT *iconLocation)
{
  HWND WindowW; // edx
  HWND hWnd; // ecx
  UINT v4; // eax
  int v5; // ecx
  unsigned __int64 v6; // kr00_8
  HRESULT result; // eax
  LONG v8; // edx
  LONG v9; // esi
  UINT v10; // ecx
  WPARAM v11; // [esp-14h] [ebp-6Ch]
  WPARAM v12; // [esp-14h] [ebp-6Ch]
  size_t v13; // [esp-4h] [ebp-5Ch]
  const struct _GUID *v14; // [esp+0h] [ebp-58h]
  unsigned int v15; // [esp+0h] [ebp-58h]
  const struct _GUID *v16; // [esp+4h] [ebp-54h]
  char *v17; // [esp+4h] [ebp-54h]
  ULONG_PTR *v18; // [esp+4h] [ebp-54h]
  int v19; // [esp+8h] [ebp-50h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-4Ch]
  HRESULT v21; // [esp+14h] [ebp-44h]
  _DWORD v22[3]; // [esp+18h] [ebp-40h] BYREF
  UINT p_guidItem; // [esp+24h] [ebp-34h] BYREF
  UINT fuFlags; // [esp+28h] [ebp-30h] BYREF
  int v25; // [esp+2Ch] [ebp-2Ch] BYREF
  int v26; // [esp+30h] [ebp-28h]
  int v27; // [esp+34h] [ebp-24h]
  int v28; // [esp+38h] [ebp-20h]
  HWND v29; // [esp+3Ch] [ebp-1Ch]
  UINT uID; // [esp+40h] [ebp-18h]
  GUID Buf1; // [esp+44h] [ebp-14h] BYREF

  LODWORD(StackCookie) = identifier;
  if ( !identifier || !iconLocation )
    return -2147467261;
  iconLocation->left = 0;
  iconLocation->top = 0;
  iconLocation->right = 0;
  iconLocation->bottom = 0;
  p_guidItem = (UINT)&identifier->guidItem;
  if ( IsEqualGUID(v14, v16) )
  {
    if ( !SetRectEmpty(iconLocation) )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\shlnotrc.cpp",
        (void *)0x80004005,
        v15,
        v17,
        v19);
    return 0;
  }
  else
  {
    v21 = 0;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0);
    HIDWORD(StackCookie) = WindowW;
    if ( !WindowW )
      return -2147467259;
    if ( identifier->cbSize == 28 )
    {
      hWnd = identifier->hWnd;
      uID = identifier->uID;
      v28 = 0;
      v27 = 32;
      v29 = hWnd;
      Buf1.Data1 = *(_DWORD *)p_guidItem;
      v22[2] = &v25;
      v22[1] = 40;
      *(_DWORD *)&Buf1.Data2 = *(_DWORD *)(p_guidItem + 4);
      *(_DWORD *)Buf1.Data4 = *(_DWORD *)(p_guidItem + 8);
      *(_DWORD *)&Buf1.Data4[4] = *(_DWORD *)(p_guidItem + 12);
      v25 = 880096291;
      v22[0] = 3;
      v26 = 2;
      p_guidItem = SendMessageTimeoutW(
                     WindowW,
                     0x4Au,
                     __PAIR64__(v22, (unsigned int)hWnd),
                     0x1B5800000003LL,
                     (UINT)&fuFlags,
                     v15,
                     (PDWORD_PTR)v17);
      if ( !p_guidItem )
        return -2147467259;
      v4 = fuFlags;
      if ( fuFlags == -1 )
      {
        LODWORD(v13) = 16;
        if ( memcmp(&Buf1, &GUID_ShellNotifyChevron, v13) )
        {
          Buf1 = GUID_ShellNotifyChevron;
          HIDWORD(v11) = v22;
          v6 = StackCookie;
          LODWORD(v11) = identifier->hWnd;
          v5 = SendMessageTimeoutW(
                 (HWND)HIDWORD(StackCookie),
                 0x4Au,
                 v11,
                 0x1B5800000003LL,
                 (UINT)&fuFlags,
                 HIDWORD(v13),
                 v18);
          v21 = 1;
          v4 = fuFlags;
          goto LABEL_9;
        }
        v4 = fuFlags;
      }
      v5 = p_guidItem;
      v6 = __PAIR64__(HIDWORD(StackCookie), (unsigned int)identifier);
LABEL_9:
      if ( v5 )
      {
        if ( v4 )
        {
          v26 = 1;
          HIDWORD(v12) = v22;
          LODWORD(v12) = *(_DWORD *)(v6 + 4);
          if ( (unsigned int)SendMessageTimeoutW(
                               (HWND)HIDWORD(v6),
                               0x4Au,
                               v12,
                               0x1B5800000003LL,
                               (UINT)&p_guidItem,
                               HIDWORD(v13),
                               v18) )
          {
            v8 = (__int16)p_guidItem;
            v9 = SHIWORD(p_guidItem);
            v10 = HIWORD(fuFlags);
            iconLocation->right = (__int16)p_guidItem + (__int16)fuFlags;
            iconLocation->left = v8;
            iconLocation->bottom = v9 + (__int16)v10;
            result = v21;
            iconLocation->top = v9;
            return result;
          }
        }
      }
      return -2147467259;
    }
    return -2147024809;
  }
}
