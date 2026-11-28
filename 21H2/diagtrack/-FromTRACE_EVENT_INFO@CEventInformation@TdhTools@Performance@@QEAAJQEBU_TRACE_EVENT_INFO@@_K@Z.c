/*
 * XREFs of ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x180075AE0
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180074680 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180075E50 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014CFAC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(
        Performance::TdhTools::CEventInformation *this,
        const struct _TRACE_EVENT_INFO *const a2,
        unsigned __int64 a3)
{
  __int64 ProviderNameOffset; // rax
  __int64 v7; // rcx
  bool v8; // cf
  char *v9; // rax
  __int64 EventNameOffset; // rax
  __int64 v11; // rcx
  char *v12; // rax
  __int64 TaskNameOffset; // rax
  __int64 v14; // rcx
  char *v15; // rax
  __int64 OpcodeNameOffset; // rax
  __int64 v17; // rcx
  char *v18; // rax
  __int64 LevelNameOffset; // rax
  __int64 v20; // rcx
  char *v21; // rax
  __int64 ChannelNameOffset; // rax
  __int64 v23; // rcx
  char *v24; // rax
  ULONG PropertyCount; // eax
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v28; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v29; // r15
  Performance::TdhTools::CEventInformation::CPropertyInformation *i; // rdi
  ULONG j; // r9d
  char *v33; // rdx
  unsigned __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  char *v37; // rax
  int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // r10
  char *v41; // rax
  __int64 v42; // rax
  unsigned __int16 *v43; // r10
  unsigned __int64 v44; // rcx
  unsigned __int16 v45; // ax

  if ( *((_QWORD *)this + 7) )
    return 2147549183LL;
  if ( a3 < 0x70 || a3 < 24 * (unsigned __int64)a2->PropertyCount + 112 )
    return 2147942487LL;
  ProviderNameOffset = a2->ProviderNameOffset;
  if ( (_DWORD)ProviderNameOffset )
  {
    v7 = (unsigned int)ProviderNameOffset;
    v8 = ProviderNameOffset + 2 < a3;
    v9 = 0LL;
    if ( v8 )
      v9 = (char *)a2 + v7;
  }
  else
  {
    v9 = 0LL;
  }
  *(_QWORD *)this = v9;
  EventNameOffset = a2->EventNameOffset;
  if ( (_DWORD)EventNameOffset )
  {
    v11 = (unsigned int)EventNameOffset;
    v8 = EventNameOffset + 2 < a3;
    v12 = 0LL;
    if ( v8 )
      v12 = (char *)a2 + v11;
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)this + 1) = v12;
  TaskNameOffset = a2->TaskNameOffset;
  if ( (_DWORD)TaskNameOffset )
  {
    v14 = (unsigned int)TaskNameOffset;
    v8 = TaskNameOffset + 2 < a3;
    v15 = 0LL;
    if ( v8 )
      v15 = (char *)a2 + v14;
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)this + 2) = v15;
  OpcodeNameOffset = a2->OpcodeNameOffset;
  if ( (_DWORD)OpcodeNameOffset )
  {
    v17 = (unsigned int)OpcodeNameOffset;
    v8 = OpcodeNameOffset + 2 < a3;
    v18 = 0LL;
    if ( v8 )
      v18 = (char *)a2 + v17;
  }
  else
  {
    v18 = 0LL;
  }
  *((_QWORD *)this + 3) = v18;
  LevelNameOffset = a2->LevelNameOffset;
  if ( (_DWORD)LevelNameOffset )
  {
    v20 = (unsigned int)LevelNameOffset;
    v8 = LevelNameOffset + 2 < a3;
    v21 = 0LL;
    if ( v8 )
      v21 = (char *)a2 + v20;
  }
  else
  {
    v21 = 0LL;
  }
  *((_QWORD *)this + 4) = v21;
  ChannelNameOffset = a2->ChannelNameOffset;
  if ( (_DWORD)ChannelNameOffset )
  {
    v23 = (unsigned int)ChannelNameOffset;
    v8 = ChannelNameOffset + 2 < a3;
    v24 = 0LL;
    if ( v8 )
      v24 = (char *)a2 + v23;
  }
  else
  {
    v24 = 0LL;
  }
  *((_QWORD *)this + 5) = v24;
  PropertyCount = a2->PropertyCount;
  if ( PropertyCount )
  {
    *((_DWORD *)this + 12) = PropertyCount;
    *((_DWORD *)this + 13) = a2->TopLevelPropertyCount;
    v26 = a2->PropertyCount;
    v27 = v26 << 6;
    if ( !is_mul_ok(v26, 0x40uLL) )
      v27 = -1LL;
    v28 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](
                                                                              v27,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
    v29 = v28;
    if ( v28 )
    {
      for ( i = v28; v26; --v26 )
      {
        Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(i);
        i = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)i + 64);
      }
    }
    else
    {
      v29 = 0LL;
    }
    *((_QWORD *)this + 7) = v29;
    if ( !v29 )
      return 2147942414LL;
    for ( j = 0; j < a2->PropertyCount; ++j )
    {
      v33 = (char *)a2 + 24 * j;
      v34 = ((unsigned __int64)j << 6) + *((_QWORD *)this + 7);
      v35 = *((unsigned int *)v33 + 29);
      if ( (_DWORD)v35 )
      {
        v36 = (unsigned int)v35;
        v8 = v35 + 2 < a3;
        v37 = 0LL;
        if ( v8 )
          v37 = (char *)a2 + v36;
      }
      else
      {
        v37 = 0LL;
      }
      *(_QWORD *)v34 = v37;
      v38 = *((_DWORD *)v33 + 28);
      *(_DWORD *)(v34 + 8) = v38;
      *(_DWORD *)(v34 + 16) = *((unsigned __int16 *)v33 + 60);
      *(_DWORD *)(v34 + 20) = *((unsigned __int16 *)v33 + 61);
      *(_WORD *)(v34 + 32) = *((_WORD *)v33 + 60);
      *(_WORD *)(v34 + 34) = *((_WORD *)v33 + 61);
      if ( (v33[112] & 1) == 0 )
      {
        v39 = *((unsigned int *)v33 + 31);
        if ( (_DWORD)v39 )
        {
          v40 = (unsigned int)v39;
          v8 = v39 + 2 < a3;
          v41 = 0LL;
          if ( v8 )
            v41 = (char *)a2 + v40;
        }
        else
        {
          v41 = 0LL;
        }
        *(_QWORD *)(v34 + 24) = v41;
      }
      if ( (v38 & 0x80u) != 0 )
      {
        *(_DWORD *)(v34 + 40) = *((unsigned __int16 *)v33 + 61);
        v42 = *((unsigned int *)v33 + 31);
        if ( (_DWORD)v42 )
        {
          v43 = (unsigned __int16 *)((char *)a2 + v42);
          v44 = a3 - v42;
          if ( a3 - v42 < 2 || (*(_WORD *)(v34 + 44) = *v43, ++v43, v44 -= 2LL, v44 < 2) )
          {
            v45 = *(_WORD *)(v34 + 46);
          }
          else
          {
            v45 = *v43;
            *(_WORD *)(v34 + 46) = *v43++;
            v44 -= 2LL;
          }
          if ( v45 )
          {
            if ( v44 < v45 )
              *(_WORD *)(v34 + 46) = 0;
            else
              *(_QWORD *)(v34 + 48) = v43;
          }
        }
      }
      *(_WORD *)(v34 + 56) = *((_WORD *)v33 + 64);
      *(_WORD *)(v34 + 58) = *((_WORD *)v33 + 65);
      *(_DWORD *)(v34 + 60) = *((_DWORD *)v33 + 33) & 0xFFFFFFF;
    }
  }
  *((_DWORD *)this + 16) = a2->DecodingSource;
  *((_DWORD *)this + 17) = a2->Flags;
  return 0LL;
}
