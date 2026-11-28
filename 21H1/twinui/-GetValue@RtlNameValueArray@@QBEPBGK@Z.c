/*
 * XREFs of ?GetValue@RtlNameValueArray@@QBEPBGK@Z @ 0x103F3E58
 * Callers:
 *     _PiiFilterExecute@16 @ 0x103F3FAD (_PiiFilterExecute@16.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

const unsigned __int16 *__thiscall RtlNameValueArray::GetValue(RtlNameValueArray *this, unsigned int a2)
{
  _DWORD *v3; // eax
  _WORD *v4; // edx
  _WORD *v5; // ecx
  int v6; // esi
  unsigned int *v9; // [esp+0h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( a2 < *((_DWORD *)this + 2) )
  {
    if ( ULongLongToULong(&v10, a2 * (unsigned __int64)*((unsigned int *)this + 1), v9) < 0
      || (v3 = (_DWORD *)(*((_DWORD *)this + 5) + v10), (unsigned int)v3 < *((_DWORD *)this + 5)) )
    {
      v3 = 0;
    }
  }
  v4 = (_WORD *)*v3;
  v5 = (_WORD *)*v3;
  v6 = *v3 + 2;
  while ( *v5++ )
    ;
  return &v4[(((int)v5 - v6) >> 1) + 1];
}
