/*
 * XREFs of ?ItemPrePaint@CProperTreeHost@@UAGJPAUHDC__@@PAUtagRECT@@PAUNSTCCUSTOMDRAW@@PAK3PAJ@Z @ 0x69BF5340
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSpecialTextColor@CProperTreeHost@@AAEKW4ColorIndex@@_N@Z @ 0x69BF5045 (-GetSpecialTextColor@CProperTreeHost@@AAEKW4ColorIndex@@_N@Z.c)
 *     ?_GetRegColor@CProperTreeHost@@AAEKKPBG@Z @ 0x69BF69EC (-_GetRegColor@CProperTreeHost@@AAEKKPBG@Z.c)
 */

void *__stdcall CProperTreeHost::ItemPrePaint(
        CProperTreeHost *this,
        HDC a2,
        struct tagRECT *a3,
        struct NSTCCUSTOMDRAW *a4,
        unsigned int *a5,
        unsigned int *a6,
        int *a7)
{
  int v7; // edi
  void *v8; // eax
  int v9; // ecx
  void *v10; // esi
  const unsigned __int16 *v12; // esi
  unsigned int SpecialTextColor; // eax
  CProperTreeHost *v14; // ecx
  struct DiagnosticsInfo v15; // [esp-4h] [ebp-20h]
  const char *v16; // [esp+4h] [ebp-18h]
  int v17; // [esp+8h] [ebp-14h]
  int v18; // [esp+14h] [ebp-8h] BYREF

  v7 = 0;
  *a7 = 0;
  if ( (a4->uItemState & 0x41) == 0 )
  {
    v8 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), IShellItem *, int, int *))a4->psi->lpVtbl->GetAttributes)(
                   a4->psi->lpVtbl->GetAttributes,
                   a4->psi,
                   67117056,
                   &v18);
    v10 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        v8,
        v15.flags,
        v16,
        v17);
      return v10;
    }
    if ( (v18 & 0x4002000) != 0 )
    {
      if ( (v18 & 0x4000000) != 0 )
      {
LABEL_8:
        LOBYTE(v9) = (a4->uItemState & 0x11) == 17;
        v15.cost = v9;
        v12 = (&off_6981F668)[4 * v7];
        SpecialTextColor = CProperTreeHost::GetSpecialTextColor((_DWORD *)this - 55, v7, v15);
        *a5 = CProperTreeHost::_GetRegColor(v14, SpecialTextColor, v12);
        return 0;
      }
      if ( (v18 & 0x2000) != 0 )
      {
        v7 = 1;
        goto LABEL_8;
      }
    }
  }
  return 0;
}
