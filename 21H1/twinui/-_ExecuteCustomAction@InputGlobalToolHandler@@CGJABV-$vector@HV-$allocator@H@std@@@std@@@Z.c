/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CGJABV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x102A8F0E
 * Callers:
 *     ?_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z @ 0x102A96A3 (-_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QAEXABUtagINPUT@@@Z @ 0x102A9810 (-push_back@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@QAEXABUtagINPUT@@@Z.c)
 */

int __thiscall InputGlobalToolHandler::_ExecuteCustomAction(_DWORD *this)
{
  _DWORD *v1; // edi
  _DWORD *v2; // esi
  tagINPUT *v3; // ecx
  tagINPUT *v4; // eax
  int LastError; // esi
  tagINPUT *v7; // eax
  LPINPUT v8; // ecx
  void *v9; // [esp+0h] [ebp-50h]
  unsigned int v10; // [esp+4h] [ebp-4Ch]
  const char *v11; // [esp+8h] [ebp-48h]
  int v12; // [esp+14h] [ebp-3Ch] BYREF
  __int16 v13; // [esp+18h] [ebp-38h]
  __int16 v14; // [esp+1Ah] [ebp-36h]
  int v15; // [esp+1Ch] [ebp-34h]
  int v16; // [esp+20h] [ebp-30h]
  int v17; // [esp+24h] [ebp-2Ch]
  int v18; // [esp+28h] [ebp-28h]
  int v19; // [esp+2Ch] [ebp-24h]
  LPINPUT pInputs; // [esp+30h] [ebp-20h]
  tagINPUT *v21; // [esp+34h] [ebp-1Ch]
  int v22; // [esp+38h] [ebp-18h]
  int v23; // [esp+4Ch] [ebp-4h]
  int retaddr; // [esp+54h] [ebp+4h]

  v1 = (_DWORD *)this[1];
  v2 = (_DWORD *)*this;
  if ( !(((int)v1 - *this) >> 2) )
    return 0;
  v3 = 0;
  v22 = 0;
  v4 = 0;
  pInputs = 0;
  v21 = 0;
  v23 = 1;
  while ( v2 != v1 )
  {
    v13 = *v2;
    v14 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v12 = 1;
    v15 = 0;
    std::vector<tagINPUT>::push_back(&v12);
    v4 = v21;
    ++v2;
    v3 = pInputs;
  }
  if ( SendInput(((char *)v4 - (char *)v3) / 28, v3, 28) )
  {
    v7 = v21;
    v8 = pInputs;
    if ( pInputs != v21 )
    {
      do
      {
        v8->mi.dx = 2;
        v8 = (LPINPUT)((char *)v8 + 28);
      }
      while ( v8 != v7 );
      v7 = v21;
      v8 = pInputs;
    }
    if ( SendInput(((char *)v7 - (char *)v8) / 28, v8, 28) )
    {
      if ( pInputs )
        operator delete(pInputs);
      return 0;
    }
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                v9,
                v10,
                v11);
  if ( pInputs )
    operator delete(pInputs);
  return LastError;
}
