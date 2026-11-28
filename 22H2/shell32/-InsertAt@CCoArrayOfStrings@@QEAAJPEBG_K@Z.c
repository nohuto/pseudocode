/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x180251104
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x180251F90 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18024FD98 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCoArrayOfStrings::InsertAt(
        CCoArrayOfStrings *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // r9
  int inserted; // ebx
  void *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  pv = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  inserted = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v5, v9, (char **)&pv);
  if ( inserted < 0 )
  {
    v7 = pv;
  }
  else
  {
    inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 this,
                 &pv,
                 a3);
    v7 = pv;
    if ( inserted >= 0 )
      v7 = 0LL;
  }
  CoTaskMemFree(v7);
  return (unsigned int)inserted;
}
