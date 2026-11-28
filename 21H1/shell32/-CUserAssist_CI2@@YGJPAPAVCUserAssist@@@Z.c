/*
 * XREFs of ?CUserAssist_CI2@@YGJPAPAVCUserAssist@@@Z @ 0x69966960
 * Callers:
 *     _CUserAssist_CreateInstance@12 @ 0x69966900 (_CUserAssist_CreateInstance@12.c)
 * Callees:
 *     ?Initialize@CUserAssist@@AAEJXZ @ 0x69918534 (-Initialize@CUserAssist@@AAEJXZ.c)
 *     ?Release@CUserAssist@@UAGKXZ @ 0x69965660 (-Release@CUserAssist@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CUserAssist_CI2(CUserAssist **this)
{
  HANDLE ProcessHeap; // eax
  CUserAssist *v3; // eax
  CUserAssist *v4; // esi
  int v5; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-20h]
  _BYTE v9[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v8) = 20;
  *this = 0;
  ProcessHeap = GetProcessHeap();
  v3 = (CUserAssist *)HeapAlloc(ProcessHeap, 8u, v8);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v3 = &CUserAssist::`vftable'{for `IShellUserAssist'};
  *((_DWORD *)v3 + 1) = &CUserAssist::`vftable'{for `IShellUserAssist2'};
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 4) = 0;
  v5 = CUserAssist::Initialize(v3);
  if ( v5 < 0 )
    CUserAssist::Release(v4);
  else
    *this = v4;
  return v5;
}
