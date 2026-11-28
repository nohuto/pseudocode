/*
 * XREFs of ??_GCSimpleQueryWithLinguisticAlternatives@@EAEPAXI@Z @ 0x1035A2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EAE@XZ @ 0x1035A234 (--1CSimpleQueryWithLinguisticAlternatives@@EAE@XZ.c)
 */

CSimpleQueryWithLinguisticAlternatives *__thiscall CSimpleQueryWithLinguisticAlternatives::`scalar deleting destructor'(
        CSimpleQueryWithLinguisticAlternatives *this,
        char a2)
{
  CSimpleQueryWithLinguisticAlternatives::~CSimpleQueryWithLinguisticAlternatives(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
