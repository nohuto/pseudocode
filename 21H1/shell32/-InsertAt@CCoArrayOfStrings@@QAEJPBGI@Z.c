/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QAEJPBGI@Z @ 0x69A767CA
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UAGJQBQBGI@Z @ 0x69A77210 (-SetInvokeVerbs@CDefFolderMenu@@UAGJQBQBGI@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69A77D79 (-_MakeRoomAt@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VNativeStringComparer@@V-$C.c)
 */

int __thiscall CCoArrayOfStrings::InsertAt(CCoArrayOfStrings *this, const unsigned __int16 *a2, unsigned int a3)
{
  int RoomAt; // esi
  void *v5; // eax
  LPVOID *v6; // ecx
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  pv = 0;
  v9 = 0;
  RoomAt = _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), (int)a2, (char **)&pv);
  if ( RoomAt < 0 )
  {
    v5 = pv;
  }
  else
  {
    RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(a3);
    v5 = pv;
    if ( RoomAt >= 0 )
    {
      v6 = (LPVOID *)(*(_DWORD *)this + 4 * a3);
      if ( v6 )
        *v6 = pv;
      v5 = 0;
    }
  }
  v9 = 1;
  CoTaskMemFree(v5);
  return RoomAt;
}
