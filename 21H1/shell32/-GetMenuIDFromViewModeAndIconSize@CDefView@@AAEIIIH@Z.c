/*
 * XREFs of ?GetMenuIDFromViewModeAndIconSize@CDefView@@AAEIIIH@Z @ 0x69A3F452
 * Callers:
 *     ?_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z @ 0x69A49ABF (-_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20 (-IsHighDPI@@YGHPAUHWND__@@@Z.c)
 */

int __userpurge CDefView::GetMenuIDFromViewModeAndIconSize@<eax>(
        CDefView *this@<ecx>,
        HWND a2@<edi>,
        int *a3@<esi>,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  unsigned int v6; // edi
  int *v9; // [esp-8h] [ebp-Ch]
  int *v10; // [esp-8h] [ebp-Ch]
  int *v11; // [esp-4h] [ebp-8h]
  int v12; // [esp+0h] [ebp-4h] BYREF

  v12 = (int)this;
  switch ( a4 )
  {
    case 3u:
      return 28753;
    case 4u:
      return 28747;
    case 6u:
      return 28748;
    case 8u:
      return 28754;
  }
  if ( !a6 )
  {
    v6 = 256;
    if ( IsHighDPI(a2) )
    {
      v12 = 96;
      SHLogicalToPhysicalDPI(&v12, 0, v9, a3);
      if ( v12 <= 192 )
      {
        v12 = 256;
        SHPhysicalToLogicalDPI(&v12, 0, v10, v11);
        v6 = MulDiv(160, v12 - 96, 160) + 96;
      }
    }
    if ( a5 >= v6 )
      return 28749;
  }
  if ( a5 < 0x60 )
    return a5 < 0x30 ? 28752 : 28750;
  return 28751;
}
