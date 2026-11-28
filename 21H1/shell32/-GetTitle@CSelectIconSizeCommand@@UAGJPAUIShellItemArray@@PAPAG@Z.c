/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69B19350
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTitle@CExplorerCommandBase@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A993B0 (-GetTitle@CExplorerCommandBase@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 */

int __userpurge CSelectIconSizeCommand::GetTitle@<eax>(
        int a1@<edi>,
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  int Title; // edx
  unsigned __int16 *v5; // ecx
  unsigned __int16 *v6; // edi
  unsigned __int16 v7; // si

  Title = CExplorerCommandBase::GetTitle(a1, this, a3, a4);
  if ( Title >= 0 )
  {
    v5 = *a4;
    v6 = *a4;
    if ( **a4 )
    {
      v7 = *v5;
      do
      {
        if ( v7 != 124 )
          *v5++ = v7;
        v7 = *++v6;
      }
      while ( *v6 );
    }
    *v5 = 0;
  }
  return Title;
}
