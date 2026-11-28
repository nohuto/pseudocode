/*
 * XREFs of ?_TTCGetUniqueNames@CTTFProps@@AAEJQAPAGKPAK@Z @ 0x69BBD06A
 * Callers:
 *     ?GetTitle@CTTFProps@@UAEJPAUtagPROPVARIANT@@@Z @ 0x69BBBDD0 (-GetTitle@CTTFProps@@UAEJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z @ 0x69BBCA3A (-_GetSmartNameString@CTTFProps@@AAEJGGPAPAG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AAEJK@Z @ 0x69BBD366 (-_TTFSetTTCIndex@CTTFProps@@AAEJK@Z.c)
 */

BOOL __thiscall CTTFProps::_TTCGetUniqueNames(
        CTTFProps *this,
        unsigned __int16 **const a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int8 *v4; // edx
  unsigned int *v5; // edi
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // esi
  int SmartNameString; // ebx
  int v10; // ecx
  unsigned int v11; // eax
  unsigned __int16 **v12; // edi
  unsigned __int16 v13; // cx
  int v14; // eax
  unsigned int v15; // ecx
  unsigned int v17; // edi
  unsigned int v18; // [esp+Ch] [ebp-14h]
  unsigned int v20; // [esp+14h] [ebp-Ch]
  unsigned int v21; // [esp+18h] [ebp-8h]
  int v22; // [esp+1Ch] [ebp-4h]
  int v23; // [esp+1Ch] [ebp-4h]

  v4 = (unsigned __int8 *)*((_DWORD *)this + 3);
  v5 = a4;
  v6 = v4[8];
  v7 = v4[9];
  *a4 = 0;
  v8 = 0;
  SmartNameString = 0;
  v10 = v4[11] | ((v4[10] | ((v7 | (v6 << 8)) << 8)) << 8);
  v22 = 0;
  v11 = 0;
  v18 = v10;
  v20 = 0;
  if ( v10 )
  {
    v12 = a2;
    do
    {
      if ( v8 >= 0x10 || SmartNameString < 0 )
        break;
      if ( CTTFProps::_TTFSetTTCIndex(this, v11) >= 0 )
      {
        SmartNameString = CTTFProps::_GetSmartNameString(this, (int)this, v13, 4u, v12);
        if ( !SmartNameString )
        {
          v14 = 1;
          v15 = 0;
          v23 = 1;
          v21 = 0;
          if ( v8 )
          {
            while ( v14 )
            {
              v14 = StrCmpW(*v12, a2[v15]) != 0 ? v23 : 0;
              v15 = v21 + 1;
              v23 = v14;
              v21 = v15;
              if ( v15 >= v8 )
              {
                if ( v14 )
                  goto LABEL_13;
                break;
              }
            }
            CoTaskMemFree(*v12);
            *v12 = 0;
          }
          else
          {
LABEL_13:
            ++v8;
            ++v12;
          }
        }
      }
      else
      {
        SmartNameString = 0;
      }
      v11 = v20 + 1;
      v20 = v11;
    }
    while ( v11 < v18 );
    v5 = a4;
    v22 = SmartNameString;
  }
  CTTFProps::_TTFSetTTCIndex(this, 0);
  if ( SmartNameString < 0 )
  {
    v17 = 0;
    if ( v8 )
    {
      do
      {
        CoTaskMemFree(a2[v17]);
        a2[v17++] = 0;
      }
      while ( v17 < v8 );
      SmartNameString = v22;
    }
    *a4 = 0;
    return SmartNameString;
  }
  else
  {
    *v5 = v8;
    return v8 == 0;
  }
}
