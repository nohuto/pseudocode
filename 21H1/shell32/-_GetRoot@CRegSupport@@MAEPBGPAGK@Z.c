/*
 * XREFs of ?_GetRoot@CRegSupport@@MAEPBGPAGK@Z @ 0x699767A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 */

unsigned __int16 *__thiscall CRegSupport::_GetRoot(unsigned __int16 **this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // eax
  unsigned int *v6; // [esp+0h] [ebp-10h]
  unsigned int *v7; // [esp+0h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+4h] [ebp-Ch]
  unsigned int v10; // [esp+4h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-Ch]
  unsigned int v12; // [esp+8h] [ebp-8h] BYREF
  unsigned __int16 v13[2]; // [esp+Ch] [ebp-4h] BYREF

  v4 = StringCchCopyExW(this[1], (unsigned int)&v12, v13, 0, v6, v9);
  if ( v4 < 0 )
    goto LABEL_7;
  if ( this[2] )
  {
    if ( StringCchCopyExW(L"\\", (unsigned int)&v12, v13, 0, v7, v10) < 0 )
    {
LABEL_7:
      *a2 = 0;
      return a2;
    }
    v4 = StringCchCopyW(*(int *)v13, (char *)v12, this[2], v8, v11);
  }
  if ( v4 < 0 )
    goto LABEL_7;
  return a2;
}
