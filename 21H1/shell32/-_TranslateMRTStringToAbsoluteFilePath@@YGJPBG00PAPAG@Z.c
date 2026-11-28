/*
 * XREFs of ?_TranslateMRTStringToAbsoluteFilePath@@YGJPBG00PAPAG@Z @ 0x698A6B52
 * Callers:
 *     ?_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z @ 0x698A5A5E (-_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _TranslateMRTStringToAbsoluteFilePath@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int String; // esi
  void *v6; // edi
  int v8; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  void *v11; // [esp+Ch] [ebp-1Ch]
  unsigned int v12; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h]
  const unsigned __int16 *v14; // [esp+18h] [ebp-10h]
  void *v15; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v16; // [esp+20h] [ebp-8h] BYREF

  v14 = a2;
  *(_DWORD *)a3 = 0;
  v13 = a1;
  String = _AllocArray<unsigned short,CTCoAllocPolicy>(a1, 1, 260, &v15);
  if ( String >= 0 )
  {
    v6 = v15;
    String = ResourceManagerQueueGetString(v13, L"TargetSize", v14, v15, 260, &v16);
    if ( String >= 0 )
      goto LABEL_3;
    v11 = v6;
    v6 = 0;
    v15 = 0;
    String = ULongLongToULong(2LL * v16, &v12);
    if ( String >= 0 )
    {
      v8 = CTCoAllocPolicy::Realloc(v11, v12, &v15, v9, v10);
      v6 = v15;
      String = v8;
      if ( v8 >= 0 )
      {
        String = ResourceManagerQueueGetString(v13, L"TargetSize", v14, v15, v16, &v16);
        if ( String >= 0 )
        {
LABEL_3:
          *(_DWORD *)a3 = v6;
          v6 = 0;
        }
      }
    }
    CoTaskMemFree(v6);
  }
  return String;
}
