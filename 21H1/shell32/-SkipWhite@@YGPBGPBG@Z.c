/*
 * XREFs of ?SkipWhite@@YGPBGPBG@Z @ 0x69C6FF71
 * Callers:
 *     ?GetCommandName@@YGPBGPBGPBU_DDECOMMANDINFO@@PAI@Z @ 0x69C6F2BF (-GetCommandName@@YGPBGPBGPBU_DDECOMMANDINFO@@PAI@Z.c)
 *     ?GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z @ 0x69C6F40D (-GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z.c)
 *     ?GetOneParameter@@YGPAGPBGPAGPAIH@Z @ 0x69C6F722 (-GetOneParameter@@YGPAGPBGPAGPAIH@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall SkipWhite(unsigned __int16 *this)
{
  unsigned __int16 v1; // dx

  if ( *this )
  {
    v1 = *this;
    do
    {
      if ( v1 > 0x20u )
        break;
      v1 = *++this;
    }
    while ( *this );
  }
  return this;
}
