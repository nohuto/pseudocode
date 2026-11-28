/*
 * XREFs of ?_MapEffectToId@CDropSource@@AAEHK@Z @ 0x69A913BE
 * Callers:
 *     ?GiveFeedback@CDropSource@@UAGJK@Z @ 0x69A8EDB0 (-GiveFeedback@CDropSource@@UAGJK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDropSource::_MapEffectToId(CDropSource *this, char a2)
{
  int v2; // ecx

  v2 = 2;
  switch ( a2 & 7 )
  {
    case 0:
      return 1;
    case 1:
      return 3;
    case 4:
      return 4;
  }
  return v2;
}
