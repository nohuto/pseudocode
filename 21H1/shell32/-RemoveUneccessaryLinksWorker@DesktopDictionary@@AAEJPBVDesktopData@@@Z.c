/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z @ 0x6994EA5B
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994EF77 (-RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 * Callees:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5 (-CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ.c)
 *     ?IsLinkedTo@DesktopData@@QBE_NPBV1@@Z @ 0x69D0D18B (-IsLinkedTo@DesktopData@@QBE_NPBV1@@Z.c)
 */

void *__thiscall DesktopDictionary::RemoveUneccessaryLinksWorker(DesktopDictionary *this, const struct DesktopData *a2)
{
  unsigned int v3; // eax
  char v4; // bl
  void *Desktop; // edi
  DesktopData *v6; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // edi
  bool v11; // cf
  bool *v12; // [esp+0h] [ebp-28h]
  char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  bool v15; // [esp+11h] [ebp-17h] BYREF
  char v16; // [esp+12h] [ebp-16h]
  char v17; // [esp+13h] [ebp-15h] BYREF
  unsigned int v18; // [esp+14h] [ebp-14h]
  struct DesktopData *v19; // [esp+18h] [ebp-10h] BYREF
  unsigned int v20; // [esp+1Ch] [ebp-Ch]
  DesktopData *v21; // [esp+20h] [ebp-8h] BYREF
  unsigned int v22; // [esp+24h] [ebp-4h]

  v20 = 0;
  v22 = *((_DWORD *)this + 9) * *((_DWORD *)this + 9);
  while ( 1 )
  {
    v3 = 0;
    v4 = 0;
    v16 = 0;
    v18 = 0;
    if ( !*((_DWORD *)this + 9) )
      return 0;
    do
    {
      Desktop = (void *)DesktopDictionary::GetDesktop(this, v3, &v19);
      if ( (int)Desktop < 0 )
      {
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          Desktop,
          (unsigned int)v12,
          v13,
          v14);
        return Desktop;
      }
      if ( *((_DWORD *)v19 + 6) )
      {
        v17 = 0;
        v15 = 0;
        Desktop = (void *)DesktopMatcher::InitializeIconsToCompatibleDesktop(
                            0,
                            (struct DesktopData *)&v15,
                            (bool)&v15,
                            (const struct DesktopData *)&v17,
                            v12,
                            (bool *)v13);
        if ( (int)Desktop < 0 )
          goto LABEL_28;
        if ( v15 )
          goto LABEL_11;
        if ( !v17 )
          goto LABEL_8;
        v8 = 0;
        if ( *((_DWORD *)this + 9) )
        {
          v9 = v18;
          do
          {
            if ( v8 != v9 )
            {
              Desktop = (void *)DesktopDictionary::GetDesktop(this, v8, &v21);
              if ( (int)Desktop < 0 )
                goto LABEL_28;
              if ( DesktopData::IsLinkedTo(v21, v19) )
              {
                Desktop = (void *)DesktopData::CopyFromLinkTargetAndUnlink(v6);
                if ( (int)Desktop < 0 )
                  goto LABEL_28;
                v16 = 1;
                *((_BYTE *)v21 + 60) = 1;
              }
              v9 = v18;
            }
            ++v8;
          }
          while ( v8 < *((_DWORD *)this + 9) );
        }
        Desktop = (void *)DesktopMatcher::InitializeIconsToCompatibleDesktop(0, v6, (bool)&v15, 0, v12, (bool *)v13);
        if ( (int)Desktop < 0 )
          goto LABEL_28;
        if ( v15 )
        {
LABEL_11:
          v4 = 1;
          v16 = 1;
        }
        else
        {
          v4 = v16;
        }
      }
LABEL_8:
      v3 = v18 + 1;
      v18 = v3;
    }
    while ( v3 < *((_DWORD *)this + 9) );
    if ( v4 )
    {
      v10 = v22;
      v11 = v22 < ++v20;
      if ( v22 < v20 )
      {
        OutputDebugStringW(L"RemoveUneccessaryLinksWorker infinite loop detected and terminated.");
        v11 = v10 < v20;
      }
      if ( ((unsigned __int8)(v11 - 1) & (unsigned __int8)v4) != 0 )
        continue;
    }
    return 0;
  }
}
