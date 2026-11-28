/*
 * XREFs of ?MoreInterfaceArrived@CAutoplayDialog@@QAEXPBG@Z @ 0x101CF89D
 * Callers:
 *     ?MoreInterfaceArrived@CAutoPlayUI@@UAGXPBG@Z @ 0x101C9D10 (-MoreInterfaceArrived@CAutoPlayUI@@UAGXPBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

void __userpurge CAutoplayDialog::MoreInterfaceArrived(CAutoplayDialog *this@<ecx>, int a2@<edi>, unsigned __int16 *a3)
{
  unsigned int v4; // kr00_4
  WPARAM v5; // [esp-Ch] [ebp-14h]
  LPARAM v6; // [esp-4h] [ebp-Ch]
  unsigned __int16 *v7; // [esp+4h] [ebp-4h] BYREF

  if ( !WaitForSingleObject(*((HANDLE *)this + 62), 0x1388u) )
  {
    LODWORD(v6) = a2;
    if ( *((_DWORD *)this + 43) )
    {
      v4 = wcslen(a3);
      if ( _AllocStringWorker<CTCoAllocPolicy>(a3, v4, v4, &v7) >= 0 )
      {
        HIDWORD(v5) = v7;
        LODWORD(v5) = 0;
        PostMessageW(*((HWND *)this + 43), 0x403u, v5, v6);
      }
    }
  }
}
