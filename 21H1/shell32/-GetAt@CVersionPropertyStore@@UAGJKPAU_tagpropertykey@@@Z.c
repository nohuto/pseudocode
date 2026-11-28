/*
 * XREFs of ?GetAt@CVersionPropertyStore@@UAGJKPAU_tagpropertykey@@@Z @ 0x69BC4EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CVersionPropertyStore::GetAt(CVersionPropertyStore *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int result; // eax
  unsigned int v4; // esi
  int v5; // [esp-Ch] [ebp-Ch]

  result = -2147467259;
  if ( a2 < 0xB )
  {
    v4 = 12 * a2;
    result = 0;
    v5 = 5;
    _mm_lfence();
    qmemcpy(a3, *(const void **)((char *)&off_6981F5B8 + v4), 4 * v5);
  }
  return result;
}
