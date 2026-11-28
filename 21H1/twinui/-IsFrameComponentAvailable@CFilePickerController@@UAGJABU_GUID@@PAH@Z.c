/*
 * XREFs of ?IsFrameComponentAvailable@CFilePickerController@@UAGJABU_GUID@@PAH@Z @ 0x10333130
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CFilePickerController::IsFrameComponentAvailable(
        CFilePickerController *this,
        const struct _GUID *a2,
        int *a3)
{
  int v3; // ecx
  int v4; // edx
  int v5; // esi
  unsigned int i; // eax
  char *v7; // esi
  char *v8; // edi
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-8h]

  v3 = -1;
  v4 = 0;
  *a3 = 1;
  v5 = **((_DWORD **)this + 38);
  for ( i = 0; i < 27; i += 9 )
  {
    if ( dword_1043B1B8[i] == v5 )
      v3 = v4;
    ++v4;
  }
  if ( (*((_BYTE *)this + 652) || v5 == 3) && v3 != -1 )
  {
    v7 = (char *)&unk_1043B1BC + 36 * v3;
    v8 = v7 + 32;
    while ( v7 != v8 )
    {
      if ( IsEqualGUID(v10, v11) )
      {
        *a3 = 0;
        return 0;
      }
      v7 += 16;
    }
  }
  return 0;
}
