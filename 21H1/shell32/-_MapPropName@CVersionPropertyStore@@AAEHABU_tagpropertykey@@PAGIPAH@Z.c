/*
 * XREFs of ?_MapPropName@CVersionPropertyStore@@AAEHABU_tagpropertykey@@PAGIPAH@Z @ 0x69926E51
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69926D20 (-GetValue@CVersionPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CVersionPropertyStore::_MapPropName(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  int v5; // edi
  int v6; // ebx
  unsigned int v7; // esi
  DWORD pid; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-10h]
  const struct _GUID *v11; // [esp+4h] [ebp-Ch]
  DWORD v12; // [esp+Ch] [ebp-4h]

  *a3 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  pid = a2->pid;
  v12 = pid;
  while ( pid != *(_DWORD *)(*(_DWORD *)((char *)&off_6981F5B8 + v7) + 16) )
  {
LABEL_3:
    v7 += 12;
    ++v6;
    if ( v7 >= 0x84 )
      return v5;
  }
  if ( !IsEqualGUID(v10, v11) )
  {
    pid = v12;
    goto LABEL_3;
  }
  StringCchCopyW((&off_6981F5BC)[3 * v6], (unsigned int)v10, (const unsigned __int16 *)v11);
  v5 = 1;
  *a5 = dword_6981F5C0[3 * v6];
  return v5;
}
