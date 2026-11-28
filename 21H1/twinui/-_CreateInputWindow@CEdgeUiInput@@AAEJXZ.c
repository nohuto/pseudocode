/*
 * XREFs of ?_CreateInputWindow@CEdgeUiInput@@AAEJXZ @ 0x100FCC7C
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UAGJPAUIUnknown@@@Z @ 0x100FCBE0 (-SetSite@CEdgeUiInput@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?_IsTopEdge@CEdgeUiInput@@AAE_NXZ @ 0x100FCD2F (-_IsTopEdge@CEdgeUiInput@@AAE_NXZ.c)
 */

unsigned int __thiscall CEdgeUiInput::_CreateInputWindow(CEdgeUiInput *this)
{
  bool v2; // zf
  int v3; // edx
  const wchar_t *v4; // eax
  unsigned int v5; // esi
  int WindowInBand; // eax
  signed int LastError; // eax
  bool v9; // sf
  int v10; // [esp-8h] [ebp-34h]
  _DWORD v11[3]; // [esp+Ch] [ebp-20h] BYREF
  _DWORD v12[3]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-8h] BYREF
  int v14; // [esp+28h] [ebp-4h] BYREF

  v2 = !CEdgeUiInput::_IsTopEdge(this);
  v4 = L"EdgeUiInputTopWndClass";
  if ( v2 )
    v4 = L"EdgeUiInputWndClass";
  v5 = 0;
  WindowInBand = CreateWindowInBand(136315008, v4, 0, 0x80000000, 0, 0, 1, 1, 0, 0, &_ImageBase, this, v3);
  v2 = *((_DWORD *)this + 17) == 8;
  *((_DWORD *)this + 18) = WindowInBand;
  if ( v2 )
  {
    v14 = 1;
    v12[1] = &v14;
    v12[0] = 17;
    v12[2] = 4;
    SetWindowCompositionAttribute(WindowInBand, v12);
  }
  v13 = 1;
  v11[1] = &v13;
  v10 = *((_DWORD *)this + 18);
  v11[0] = 13;
  v11[2] = 4;
  SetWindowCompositionAttribute(v10, v11);
  if ( !*((_DWORD *)this + 18) )
  {
    LastError = GetLastError();
    v5 = LastError;
    v9 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
      return -2147467259;
  }
  return v5;
}
