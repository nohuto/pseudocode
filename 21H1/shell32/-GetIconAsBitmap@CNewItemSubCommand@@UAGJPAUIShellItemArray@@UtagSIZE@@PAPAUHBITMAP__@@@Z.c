/*
 * XREFs of ?GetIconAsBitmap@CNewItemSubCommand@@UAGJPAUIShellItemArray@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C77270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CNewItemSubCommand::GetIconAsBitmap(
        CNewItemSubCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  unsigned int v4; // ecx
  void *v5; // eax
  HBITMAP v6; // eax
  signed int LastError; // eax
  bool v8; // sf

  v4 = -2147467263;
  *a4 = 0;
  v5 = (void *)*((_DWORD *)this + 148);
  if ( v5 )
  {
    v6 = (HBITMAP)CopyImage(v5, 0, 0, 0, 0x2000u);
    *a4 = v6;
    if ( v6 )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        return -2147467259;
    }
  }
  return v4;
}
