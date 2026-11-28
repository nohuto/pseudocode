/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QAEXXZ @ 0x100CE318
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z @ 0x100CB8C8 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x10104ED0 (-SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ??1?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QAE@XZ @ 0x102D6D15 (--1-$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 *     ??1CImmersiveMonitorManager@@EAE@XZ @ 0x102D6E8C (--1CImmersiveMonitorManager@@EAE@XZ.c)
 * Callees:
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@XZ @ 0x100CE358 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@XZ.c)
 */

void __thiscall CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // ebx
  int v4; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)((char *)*this + v4));
        ++v3;
        v4 += 36;
      }
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
