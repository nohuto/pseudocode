/*
 * XREFs of ?_Init@CAce@@AAEJPAXKEEG0@Z @ 0x69A94CB9
 * Callers:
 *     ?_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z @ 0x6991A174 (-_InitFromAcl@CAceList@@AAEJPAU_ACL@@@Z.c)
 *     ?Init@CAce@@QAEJPAXKEE@Z @ 0x69A93183 (-Init@CAce@@QAEJPAXKEE@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?AllocAndCopySid@@YGJPAXPAPAX@Z @ 0x69A92C55 (-AllocAndCopySid@@YGJPAXPAPAX@Z.c)
 */

int __userpurge CAce::_Init@<eax>(
        CAce *this@<ecx>,
        unsigned int a2@<edi>,
        PSID pSid,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned __int16 a7,
        void *Src)
{
  signed int v10; // edi
  DWORD LengthSid; // eax
  unsigned __int16 v12; // dx
  unsigned int v13; // eax
  HLOCAL v14; // eax
  char v15; // cl
  unsigned int v16; // eax
  SIZE_T v17; // [esp-8h] [ebp-Ch]
  size_t v18; // [esp-8h] [ebp-Ch]

  if ( !pSid )
    return -2147024809;
  HIDWORD(v17) = a2;
  v10 = AllocAndCopySid((_DWORD *)this + 2, pSid, a2);
  if ( v10 >= 0 )
  {
    if ( Src )
    {
      LengthSid = GetLengthSid(pSid);
      v12 = a7;
      v13 = LengthSid + 8;
      if ( a7 <= v13 )
        goto LABEL_10;
      LODWORD(v17) = a7 - v13;
      *((_DWORD *)this + 4) = v17;
      v14 = LocalAlloc(0x40u, v17);
      *((_DWORD *)this + 3) = v14;
      if ( v14 )
      {
        LODWORD(v18) = *((_DWORD *)this + 4);
        memcpy(v14, Src, v18);
      }
      else
      {
        v10 = -2147024882;
      }
    }
    v12 = a7;
LABEL_10:
    if ( v10 >= 0 )
    {
      *(_BYTE *)this = a6;
      *((_BYTE *)this + 1) = a5;
      *((_WORD *)this + 1) = v12;
      *((_DWORD *)this + 1) = a4;
      RtlMapGenericMask((PACCESS_MASK)this + 1, (PGENERIC_MAPPING)&GenericMapping);
      v15 = *(_BYTE *)this;
      v16 = 0x80000000;
      *((_DWORD *)this + 5) = 0x80000000;
      if ( !v15 || v15 == 9 )
      {
        v16 = -2147483647;
        *((_DWORD *)this + 5) = -2147483647;
      }
      if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
        *((_DWORD *)this + 5) = v16 | 0x20;
    }
  }
  return v10;
}
