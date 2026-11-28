/*
 * XREFs of ?GetAt@CCDBurnFolderPropertyStore@@UAGJKPAU_tagpropertykey@@@Z @ 0x69B5E550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCDBurnFolderPropertyStore::GetAt(
        CCDBurnFolderPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int result; // eax

  result = -2147024809;
  if ( !a2 )
  {
    qmemcpy(a3, &PKEY_WhichFolder, sizeof(struct _tagpropertykey));
    return 0;
  }
  return result;
}
