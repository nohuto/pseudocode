/*
 * XREFs of ?Invoke@TouchpadKeyboardAction@@UAGJXZ @ 0x103B8590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _lambda_8f77c9a6761648938919646c45176788_::operator() @ 0x103B851F (_lambda_8f77c9a6761648938919646c45176788_--operator().c)
 */

int __stdcall TouchpadKeyboardAction::Invoke(TouchpadKeyboardAction *this)
{
  _DWORD *v1; // eax
  _DWORD *v2; // eax
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  UINT v5; // eax
  __int16 v6; // si
  UINT v7; // edx
  __int16 v8; // cx
  int v9; // eax
  int v10; // eax
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  _DWORD *v13; // eax
  _DWORD *v14; // eax
  size_t v16; // [esp-4h] [ebp-E4h]
  void *v17; // [esp+Ch] [ebp-D4h] BYREF
  UINT *v18; // [esp+10h] [ebp-D0h]
  const char *v19; // [esp+14h] [ebp-CCh]
  UINT v20; // [esp+18h] [ebp-C8h] BYREF
  _DWORD v21[48]; // [esp+1Ch] [ebp-C4h] BYREF
  int retaddr; // [esp+E4h] [ebp+4h]

  LODWORD(v16) = 192;
  memset(v21, 0, v16);
  v20 = 0;
  v17 = this;
  v18 = &v20;
  v19 = (const char *)v21;
  v1 = lambda_8f77c9a6761648938919646c45176788_::operator()(v21, &v17, 1u, 0x11u, 0);
  v2 = lambda_8f77c9a6761648938919646c45176788_::operator()(v1, &v17, 2u, 0x10u, 0);
  v3 = lambda_8f77c9a6761648938919646c45176788_::operator()(v2, &v17, 4u, 0x5Bu, 0);
  v4 = lambda_8f77c9a6761648938919646c45176788_::operator()(v3, &v17, 8u, 0x5Cu, 0);
  lambda_8f77c9a6761648938919646c45176788_::operator()(v4, &v17, 0x10u, 0x12u, 0);
  v5 = *((unsigned __int16 *)this + 7);
  if ( (_WORD)v5 )
  {
    v5 = MapVirtualKeyExW(v5, 4u, 0);
    v6 = v5;
    if ( (_WORD)v5 )
    {
      v5 = v20;
      v7 = v20 + 1;
      if ( v20 + 1 < 0xC )
      {
        v8 = *((_WORD *)this + 7);
        v9 = 2 * v20;
        LOWORD(v21[2 * v9]) = v8;
        HIWORD(v21[2 * v9]) = v6;
        v10 = 2 * v7;
        LOWORD(v21[2 * v10]) = v8;
        HIWORD(v21[2 * v10]) = v6;
        v21[2 * v10 + 1] = 2;
        v5 = v7 + 1;
        v20 = v7 + 1;
      }
    }
  }
  v11 = lambda_8f77c9a6761648938919646c45176788_::operator()((_DWORD *)v5, &v17, 0x10u, 0x12u, 2);
  v12 = lambda_8f77c9a6761648938919646c45176788_::operator()(v11, &v17, 8u, 0x5Cu, 2);
  v13 = lambda_8f77c9a6761648938919646c45176788_::operator()(v12, &v17, 4u, 0x5Bu, 2);
  v14 = lambda_8f77c9a6761648938919646c45176788_::operator()(v13, &v17, 2u, 0x10u, 2);
  lambda_8f77c9a6761648938919646c45176788_::operator()(v14, &v17, 1u, 0x11u, 2);
  if ( !v20 || InjectKeyboardInput(v21, v20) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
             v17,
             (unsigned int)v18,
             v19);
}
