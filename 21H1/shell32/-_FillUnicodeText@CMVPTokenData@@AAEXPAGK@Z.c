/*
 * XREFs of ?_FillUnicodeText@CMVPTokenData@@AAEXPAGK@Z @ 0x69B3B739
 * Callers:
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B3BAD7 (-_GetDataAsUnicodeText@CMVPTokenData@@AAEJPBUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 */

void __thiscall CMVPTokenData::_FillUnicodeText(CMVPTokenData *this, unsigned __int16 *a2, unsigned int a3)
{
  int v3; // ebx
  int *v4; // esi
  const wchar_t *v5; // edi
  int v6; // esi
  int v7; // eax
  unsigned __int16 **ItemPtr; // eax
  unsigned int *v9; // [esp+0h] [ebp-1Ch]
  unsigned int v10; // [esp+4h] [ebp-18h]
  CMVPTokenData *v11; // [esp+Ch] [ebp-10h]
  unsigned __int16 v12[2]; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+14h] [ebp-8h] BYREF
  int v14; // [esp+18h] [ebp-4h]

  v3 = a3;
  v4 = (int *)*((_DWORD *)this + 2);
  v11 = this;
  *(_DWORD *)v12 = a3;
  v5 = a2;
  v13 = (unsigned int)a2;
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  v14 = 0;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (unsigned __int16 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v7);
      StringCchCopyExW(v3, v5, ItemPtr[1], &v13, v12, 0, v9, v10);
      v7 = v14 + 1;
      v14 = v7;
      if ( v7 >= v6 )
        break;
      v5 = (const wchar_t *)v13;
      v3 = *(_DWORD *)v12;
      this = v11;
    }
  }
}
