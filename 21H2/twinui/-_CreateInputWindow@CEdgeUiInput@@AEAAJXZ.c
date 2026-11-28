/*
 * XREFs of ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x1800464B0
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x1800462E0 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1800465E0 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 */

__int64 __fastcall CEdgeUiInput::_CreateInputWindow(CEdgeUiInput *this)
{
  bool IsTopEdge; // al
  int v3; // r8d
  const wchar_t *v4; // rdx
  unsigned int v5; // ebx
  __int64 WindowInBand; // rax
  bool v7; // zf
  __int64 v8; // rcx
  int v10; // [rsp+70h] [rbp+17h] BYREF
  int *v11; // [rsp+78h] [rbp+1Fh]
  int v12; // [rsp+80h] [rbp+27h]
  int v13; // [rsp+88h] [rbp+2Fh] BYREF
  int *v14; // [rsp+90h] [rbp+37h]
  int v15; // [rsp+98h] [rbp+3Fh]
  int v16; // [rsp+C0h] [rbp+67h] BYREF
  int v17; // [rsp+C8h] [rbp+6Fh] BYREF

  IsTopEdge = CEdgeUiInput::_IsTopEdge(this);
  v4 = L"EdgeUiInputTopWndClass";
  v5 = 0;
  if ( !IsTopEdge )
    v4 = L"EdgeUiInputWndClass";
  WindowInBand = CreateWindowInBand(136315008LL, v4, 0LL, 0x80000000LL, 0, 0, 1, 1, 0LL, 0LL, &_ImageBase, this, v3);
  v7 = *((_DWORD *)this + 32) == 8;
  *((_QWORD *)this + 17) = WindowInBand;
  if ( v7 )
  {
    v16 = 1;
    v11 = &v16;
    v10 = 17;
    v12 = 4;
    SetWindowCompositionAttribute(WindowInBand, &v10);
  }
  v8 = *((_QWORD *)this + 17);
  v14 = &v17;
  v17 = 1;
  v13 = 13;
  v15 = 4;
  SetWindowCompositionAttribute(v8, &v13);
  if ( !*((_QWORD *)this + 17) )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
