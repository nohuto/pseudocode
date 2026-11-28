/*
 * XREFs of ?SetForeground@CStackComposer@@UAGJKH@Z @ 0x69CB11C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     ?RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z @ 0x69CB0CFB (-RenderIcon@@YGJW4SHSTOCKICONID@@PBGPAUHDC__@@UtagSIZE@@@Z.c)
 */

int __userpurge CStackComposer::SetForeground@<eax>(
        unsigned int a1@<ebx>,
        unsigned int a2@<edi>,
        CStackComposer *this,
        SHSTOCKICONID a4,
        int a5)
{
  HDC CompatibleDC; // esi
  HGDIOBJ v6; // edi
  HGDIOBJ v7; // ebx
  struct tagSIZE v9; // [esp-8h] [ebp-18h]
  void **v10; // [esp+0h] [ebp-10h]
  unsigned __int16 *v11; // [esp+4h] [ebp-Ch] BYREF
  HDC v12; // [esp+8h] [ebp-8h]
  HGDIOBJ h; // [esp+Ch] [ebp-4h] BYREF

  if ( a5 )
  {
    v11 = (unsigned __int16 *)256;
    v12 = (HDC)256;
    CompatibleDC = CreateCompatibleDC(0);
    if ( CompatibleDC )
    {
      if ( Create32BitHBITMAP((LONG *)&v11, CompatibleDC, 0, (const struct tagSIZE *)&h, v10, (HBITMAP *)v11) >= 0 )
      {
        v9 = (struct tagSIZE)__PAIR64__(a1, a2);
        v6 = h;
        v7 = SelectObject(CompatibleDC, h);
        if ( RenderIcon(&pszSubIdList, a4, (DWORD)CompatibleDC, v11, v12, v9) < 0 )
          DeleteObject(v6);
        else
          *((_DWORD *)this + 21) = v6;
        SelectObject(CompatibleDC, v7);
      }
      DeleteDC(CompatibleDC);
    }
  }
  else
  {
    *((_DWORD *)this + 13) = a4;
  }
  return 0;
}
