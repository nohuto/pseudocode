/*
 * XREFs of ValidateMUIFile @ 0x69CC44F2
 * Callers:
 *     _LoadMUIFileV @ 0x69CC455C (_LoadMUIFileV.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     RcConfig_Load @ 0x69CC44CD (RcConfig_Load.c)
 */

int __fastcall ValidateMUIFile(HMODULE a1, HMODULE a2)
{
  HRSRC v3; // esi
  HRSRC v4; // eax
  size_t v6; // [esp-4h] [ebp-Ch]

  if ( a1 && a2 )
  {
    v3 = RcConfig_Load(a1);
    v4 = RcConfig_Load(a2);
    if ( v3 && v4 )
    {
      if ( *(_DWORD *)v3 == -20054323 && *(_DWORD *)v4 == -20054323 )
      {
        LODWORD(v6) = 16;
        if ( !memcmp(v3 + 7, v4 + 7, v6) )
          return 1;
      }
    }
    else
    {
      SetLastError(0xDu);
    }
  }
  return 0;
}
