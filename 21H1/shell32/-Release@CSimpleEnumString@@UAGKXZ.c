/*
 * XREFs of ?Release@CSimpleEnumString@@UAGKXZ @ 0x69CF5830
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAE@XZ @ 0x6996F956 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompa.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __stdcall CSimpleEnumString::Release(CSimpleEnumString *this)
{
  signed __int32 v1; // edi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CSimpleEnumString::`vftable';
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>((char *)this + 16);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
