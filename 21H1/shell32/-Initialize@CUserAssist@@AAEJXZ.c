/*
 * XREFs of ?Initialize@CUserAssist@@AAEJXZ @ 0x69918534
 * Callers:
 *     ?CUserAssist_CI2@@YGJPAPAVCUserAssist@@@Z @ 0x69966960 (-CUserAssist_CI2@@YGJPAPAVCUserAssist@@@Z.c)
 * Callees:
 *     ?GetUASettings@@YGXXZ @ 0x699114C7 (-GetUASettings@@YGXXZ.c)
 *     ?GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z @ 0x69918603 (-GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z.c)
 *     ?GarbageCollect@CUADBLog@@QAEXPAH@Z @ 0x699190CD (-GarbageCollect@CUADBLog@@QAEXPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AdvanceAssociatedLogSession@@YGXH@Z @ 0x69C96E90 (-_AdvanceAssociatedLogSession@@YGXH@Z.c)
 */

int __thiscall CUserAssist::Initialize(CUserAssist *this)
{
  unsigned int v2; // edi
  int UALogger; // ebx
  HANDLE MutexW; // eax
  CUADBLog **v5; // ecx
  unsigned int v6; // esi
  const struct _GUID *v8; // [esp+0h] [ebp-18h]
  struct CUADBLog **v9; // [esp+4h] [ebp-14h]
  CUADBLog **v10; // [esp+Ch] [ebp-Ch]
  struct UALOG_INFO **v11; // [esp+10h] [ebp-8h] BYREF

  GetUASettings();
  v2 = 0;
  UALogger = 0;
  MutexW = CreateMutexW(0, 0, L"_SHuassist.mtx");
  *((_DWORD *)this + 3) = MutexW;
  if ( !MutexW )
    UALogger = -2147467259;
  if ( UALogger >= 0 )
  {
    v5 = &g_uempDbLog;
    v6 = 0;
    v11 = &g_rgUALogInfo;
    v10 = &g_uempDbLog;
    while ( UALogger >= 0 )
    {
      UALogger = GetUALogger((unsigned int)v5, v8, v9);
      ++v6;
      v5 = ++v10;
      v11 += 5;
      if ( v6 >= 9 )
      {
        if ( UALogger >= 0 && !byte_69D41AA4 )
        {
          v11 = 0;
          do
          {
            if ( v2 != 2 )
              CUADBLog::GarbageCollect(*(&g_uempDbLog + v2), v2 == 0 ? (int *)&v11 : 0);
            ++v2;
          }
          while ( v2 < 9 );
          if ( v11 )
            _AdvanceAssociatedLogSession((int)v8);
        }
        break;
      }
    }
  }
  GetTickCount();
  return UALogger;
}
